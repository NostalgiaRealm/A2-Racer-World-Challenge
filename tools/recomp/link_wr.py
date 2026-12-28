#!/usr/bin/env python3
"""Compile the original World Challenge program (WR.exe) to one WebAssembly module.

The five files in compiler/ are A2 Racer 4's compiler (wasmgen.py: one opcode added). This driver is
derived from Beach King Stunt Racer's link_davilex.py and a2_bulk.py: the games
share NetImmerse 4.2.2, Qhull, the MSVC 6 runtime and Davilex' support library.
"""
import argparse
import csv
import hashlib
import json
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE / 'compiler'))
sys.dont_write_bytecode = True

import recompile as R
import wasmgen as W
from build import MATH_IMPORTS, ModuleContext, build_runtime_helpers
from lift import FnLifter
from replacements import _binary_math, _ftol_inline, _unary_math, memcpy_body, strrchr_body

PE_SHA256 = '5bd169ec3b450423b6dde188ca484b59e3f7c425586bbcef19980806f0b72a0b'
R.HEAP_BASE = 0x01800000

# WinMain's body. The browser runs startup once and then one turn per frame:
# START ends after the call that creates the game, PUMP holds the message loop.
START, START_END, START_CALL = 0x45A4E0, 0x45A5E3, 0x45A5E0
START_UNWIND = 0x148 + 12
WINMAIN = 0x45A700
PUMP, PUMP_AGAIN, PUMP_EXIT = 0x45A5EB, 0x45A68A, 0x45A6A1

# Bytes changed before compiling: (address, original, replacement, reason).
PATCHES = [
    (PUMP_AGAIN, '0f846fffffff', '909090909090', 'one turn of the message loop per call'),
    (0x6453AC, '0000c841', '00000000', 'NetImmerse waited in every turn to stay at 25 pictures per second'),
    (0x45B6E3, '0ad7233c', '00000000', 'NetImmerse drew at most 100 pictures per second'),
    # A turn of no length at all may not reach the physics: it divides by it, and the collision search then never ends.
    (0x43051D, 'd81d54936000', 'd81db0826000', 'physics took at least 1/200 s per turn, so faster screens sped the game up: now 1/1000 s'),
    (0x43052A, 'c74424100ad7a33b', 'c74424106f12833a', 'the same 1/1000 s'),
    (0x501C0E, 'c605008e650000', 'c605008e650001', 'the game read MipMapByDefault=1 in WR.ini and still turned mipmaps off, so far textures shimmered'),
]

# Unnamed collision meshes are keyed by "%p" of their geometry. The allocator can
# reuse an address, and a new mesh then inherits an old hull (a car fell through
# or was thrown off its start in Beach King). Prefix the mesh's serial number.
MESH_KEY, MESH_KEY_PUSHED, MESH_KEY_CLEAN = 0x4ABD20, 0x4ABD61, 0x4ABD6C
MESH_FORMAT = 0xF0000

# A camera's six culling planes come from its frustum. The page can be wider or taller
# than 4:3, so the planes are made with a frustum widened by CULL_SCALE (x, y), which
# the page sets. The frustum itself is put back before anything else reads it.
CULL_WIDEN, CULL_RESTORE, CULL_SAVED, CULL_SCALE = 0x56C8B7, 0x56CC8C, 0xF0010, 0xF0020
FRUSTUM = 0x158  # left, right, top, bottom

# Each human driver still works out the vibration of the PlayStation 2 release, but this program has
# no actuator to send it to. The driver's update leaves its address here (last one first).
DRIVER_UPDATE, DRIVERS = 0x53C800, 0xF0030
# The game has its own analog steering (driver + 0x150, 0x53CE80), which works from right minus left.
# STEERING holds two pairs of driver and value, for a stick or the wheel on the screen.
STEERING_READ, STEERING = 0x53BD0F, 0xF0040
# The number of the key layout (preset.ini) each player chose in the game's controller screen.
CHOSEN_PRESET, PRESETS = 0x4122AB, 0xF0050
# The camera behind the car goes `rate * time of the last picture` of the way to its place, so the car jumped to and
# fro in the picture with every longer or shorter picture. Each address follows the FMUL that makes this weight
# (rate * time in ST0); the register holds the camera, with that time at +0x7C. The new weight is
# time / (time + 1/rate - 1/60): the original's at 60 pictures per second, and at a steady speed the car
# keeps its distance whatever the time of a picture is.
CAMERA_WEIGHTS = {0x408C81: R.L_EBP, 0x408E4A: R.L_ESI, 0x4092E0: R.L_ESI, 0x4094FF: R.L_ESI}
CAMERA_TIME, F64_MAX, F32_EQ = 0x7C, 0xA5, 0x5B
# The clocks keep their times as 32-bit numbers, which get coarser the longer the program runs: 0.12 ms after half an
# hour, 0.5 ms after two hours, 2 ms after six. A step is the difference of two of them, so every step, and every
# movement in the race, got that much too long or too short, and the car jumped. Three clocks are concerned:
# the main timer (0x45B9C0), the clock of a race (0x49A560), and the slower running time at speed (0x479D40), which
# writes both its starting times anew whenever the car's speed changes its rate (0x479D70, 0x479E20), so in every turn.
# For each of these fields (offset from the clock in ESI) the exact number is kept as well, at EXACT_TIMES: 64 places for
# each field, chosen by the clock's address, since several clocks run at once. Just before a field is subtracted (-1)
# or added (1), what its rounding took off is put into ST0. That only happens where the field still is the rounded exact
# number, so two clocks in one place cannot be mixed up.
EXACT_TIMES, EXACT_CLOCKS = 0xF1000, 64
CLOCK_FIELDS = (  # Offset, instructions that store ST0 in it, instructions that use it.
    (0x50, (0x45B9D1, 0x45BA00), {0x45B9E6: -1}),
    (0x20, (0x49A576, 0x49A58E, 0x49A5B5), {0x49A588: -1}),
    (0x30, (0x49A5BB,), {0x49A583: -1, 0x49A5B8: 1}),
    (0x0C, (0x479D57, 0x479DDD, 0x479DF0, 0x479EB2, 0x479EC5), {0x479D63: 1, 0x479DED: 1, 0x479EC2: 1}),
    (0x10, (0x479D5A, 0x479DE0, 0x479DF5, 0x479EB5, 0x479ECA), {0x479D5D: -1, 0x479DE3: -1, 0x479EB8: -1}),
)

# Qhull leaves flat input through longjmp. See web/recompiled/guest-continuations.mjs.
QHULL_GUARD, QHULL_RESUME, QHULL_BUFFER = 0x5DBC50, 0x5DBCE6, 0x6595C4
LONGJMP, LONGJMP_BRANCH = 0x606CE8, 0x606D5D

CPUID = (0x5AE4E9, 0x5AE532, 0x5AE587)
CRT_MATH = {0x553D60: ('asin', 1), 0x553E30: ('acos', 1), 0x5533C0: ('pow', 2), 0x55489A: ('fmod', 2)}

FTOL = 0x5530A0
# Hand-written copies with jump tables and the direction flag: address -> (name, body, extra locals).
CRT_BODIES = {
    0x554230: ('_memcpy', memcpy_body, []),
    0x55BE70: ('_memmove', memcpy_body, []),
    0x554150: ('_strrchr', strrchr_body, [(3, W.I32)]),
}
# This virtual call returns a scalar in ST(0) that only later blocks consume.
COLLISION_RESPONSE, COLLISION_SCALAR_CALL = 0x430B50, 0x430DE2


def require(condition, message):
    if not condition:
        raise SystemExit(message)


def sha(data):
    return hashlib.sha256(data).hexdigest()


class Compiler(R.Recompiler):
    """A2 Racer 4's compiler with the two ends of the split WinMain."""

    def decode(self, address):
        if not self.img.text_lo <= address < self.img.text_hi:
            raise R.Unsupported(f'Address outside the code section at {address:#x}')
        if address in (START_END, PUMP_EXIT) and self.splitting:
            return R.Insn(next(self.md.disasm(b'\xc3', address)))
        return super().decode(address)

    splitting = False

    def build(self, address):
        if address in (START, PUMP):
            self.splitting = True
            try:
                return super().build(address)
            finally:
                self.splitting = False
        return super().build(address)


def load(executable, inventory):
    image = R.Image(executable)
    require(image.sha256 == PE_SHA256, 'Expected the original WR.exe of 28 April 2004')
    image.end = image.base + len(image.mem)
    for address, old, new, _ in PATCHES:
        at = address - image.base
        old, new = bytes.fromhex(old), bytes.fromhex(new)
        require(image.mem[at:at + len(old)] == old, f'Unexpected code at {address:#x}')
        image.mem[at:at + len(new)] = new
    with (inventory / 'WR-2004.noreturn_functions.csv').open() as source:
        terminal = {int(row['address'], 16) for row in csv.DictReader(source) if row['external'] == 'false'}
    # __CxxThrowException never comes back.
    return image, terminal | {0x555CEC}


def discover(compiler):
    image = compiler.img
    for address, (name, inputs) in CRT_MATH.items():
        emitter = _binary_math if inputs == 2 else _unary_math
        compiler.replacements[address] = dict(inline=emitter(name), name='_CI' + name, fpu=(inputs, 1))
    compiler.replacements[FTOL] = dict(inline=_ftol_inline, name='__ftol', fpu=(1, 0))
    for address, (name, _, _) in CRT_BODIES.items():
        compiler.replacements[address] = dict(body=True, name=name, pop=0)
    compiler.extra_roots = [START, PUMP, QHULL_GUARD, QHULL_RESUME]
    compiler.force_uses.update((START, PUMP, QHULL_GUARD, QHULL_RESUME))
    compiler.scan_entries()
    compiler.discover()

    def absolute(operand):
        if operand.type == R.X86_OP_MEM and not operand.base and not operand.index and not operand.seg:
            return operand.disp & 0xFFFFFFFF
        return None

    # Callbacks: code addresses stored or pushed as immediates, and helpers the
    # runtime puts in a slot that is later called through call [slot].
    visited, extra, slots, values = set(), set(), set(), {}
    while True:
        found = set()
        for entry in compiler.funcs.keys() - visited:
            visited.add(entry)
            for block in compiler.funcs[entry].blocks.values():
                for insn in block.insns:
                    if insn.mn in ('call', 'jmp') and absolute(insn.ops[0]) is not None:
                        slots.add(absolute(insn.ops[0]))
                    if insn.mn not in ('mov', 'push') or insn.ops[-1].type != R.X86_OP_IMM:
                        continue
                    address = insn.ops[-1].imm & 0xFFFFFFFF
                    if not image.text_lo <= address < image.text_hi:
                        continue
                    if insn.mn == 'mov' and insn.ops[0].size == 4 and absolute(insn.ops[0]) is not None:
                        values.setdefault(absolute(insn.ops[0]), set()).add(address)
                    if address in compiler.ghidra or address % 16 == 0:
                        found.add(address)
        for slot in slots & values.keys():
            found.update(values[slot])
        found.difference_update(compiler.funcs, compiler.replacements, extra)
        if not found:
            break
        extra.update(found)
        compiler.extra_roots.extend(sorted(found))
        compiler.real_entries.update(found)
        compiler.discover()
    compiler.funcs[COLLISION_RESPONSE].icall_ret.add(COLLISION_SCALAR_CALL)
    return sorted(extra)


def add_original_data(module, image, compiler):
    """The data sections, plus the index tables of sparse switches inside the code."""
    ranges = []
    for name, va, _, rawptr, size in image.sections:
        if name != '.text' and size:
            module.data.append((va, bytes(image.mem[va - image.base:va - image.base + size])))
            ranges.append((va, va + size))
    starts = set()
    for function in compiler.funcs.values():
        for block in function.blocks.values():
            for insn in block.insns:
                if insn.mn in ('jmp', 'call'):
                    continue
                for operand in insn.ops:
                    if operand.type == R.X86_OP_MEM and image.text_lo <= (operand.disp & 0xFFFFFFFF) < image.text_hi:
                        starts.add(operand.disp & 0xFFFFFFFF)
    tables = []
    for start in sorted(starts):
        end = min(start + 2048, image.text_hi)
        if tables and start <= tables[-1][1]:
            tables[-1] = (tables[-1][0], end)
        else:
            tables.append((start, end))
    for start, end in tables:
        module.data.append((start, bytes(image.mem[start - image.base:end - image.base])))
    return sorted(ranges + tables)


def add_globals(module):
    for name, kind, initial, index in (
        ('g_edx', W.I32, 0, R.G_EDX), ('g_st0', W.F64, 0, R.G_ST0), ('g_st1', W.F64, 0, R.G_ST1),
        ('g_cw', W.I32, 0x27F, R.G_CW), ('g_esp', W.I32, 0, R.G_ESP), ('g_a', W.I32, 0, R.G_A),
        ('g_b', W.I32, 0, R.G_B), ('g_zf', W.I32, 0, R.G_ZF), ('g_ebx', W.I32, 0, R.G_EBX),
        ('g_ebp', W.I32, 0, R.G_EBP), ('g_esi', W.I32, 0, R.G_ESI), ('g_edi', W.I32, 0, R.G_EDI),
    ):
        require(module.add_global(kind, initial) == index, f'Global order changed at {name}')
        module.exports.append((name, 3, index))


def add_resolver(module, high, report):
    code = W.Code()
    code.get(0); code.i32(R.MAP_LO); code.op(W.I32_LT_U)
    code.get(0); code.i32(high); code.op(W.I32_GE_U, W.I32_OR)
    code.if_(); code.get(0); code.get(1); code.call(report); code.op(W.UNREACHABLE); code.end()
    code.get(0); code.i32(R.MAP_LO); code.op(W.I32_SUB); code.i32(1); code.op(W.I32_SHL)
    code.i32(R.CODE_MAP); code.op(W.I32_ADD); code.mem(W.I32_LOAD16_U); code.tee(2)
    code.op(W.I32_EQZ)
    code.if_(); code.get(0); code.get(1); code.call(report); code.op(W.UNREACHABLE); code.end()
    code.get(2)
    signature = module.add_type([W.I32] * 2, [W.I32])
    return module.add_func(signature, [(1, W.I32)], code.b, 'resolve_guest_target')


def add_thunk(context, slot, dispatch, ecx_return):
    code = W.Code()
    code.i32(slot)
    for parameter in range(4):
        code.get(parameter)
    code.call(dispatch); code.set(1)
    code.get(2); code.gset(ecx_return)
    code.get(3); code.gset(R.G_EDX)
    code.get(0); code.i32(R.POP_TABLE + slot * 4); code.mem(W.I32_LOAD); code.op(W.I32_ADD)
    code.i32(4); code.op(W.I32_ADD); code.get(1)
    return context.mod.add_func(context.type0, [], code.b)


def add_guest_entry(context, resolve):
    code = W.Code()
    saved = (R.G_EBX, R.G_EBP, R.G_ESI, R.G_EDI)
    for local, register in enumerate(saved, 5):
        code.gget(register); code.set(local)
    code.get(4); code.gset(R.G_EDX)
    for parameter in range(1, 5):
        code.get(parameter)
    code.get(0); code.get(1); code.call(resolve)
    code.call_indirect(context.type0)
    for local, register in enumerate(saved, 5):
        code.get(local); code.gset(register)
    signature = context.mod.add_type([W.I32] * 5, [W.I32] * 2)
    return context.mod.add_func(signature, [(4, W.I32)], code.b, 'call_guest')


def link(executable, inventory, trace=()):
    image, terminal = load(executable, inventory)
    compiler = Compiler(image, inventory / 'WR-2004.functions.csv', terminal, ('Unwind@', 'Catch@', '__break'), {},
                        debug_ret=True, fpu_pc=53)
    compiler.trace_set = set(trace)
    callbacks = discover(compiler)
    # The process entry and WinMain's wrapper: the host starts at START instead.
    for address in (image.entry, WINMAIN):
        del compiler.funcs[address]
    compiler.analyse_fpu()
    compiler.analyse_inputs()
    for function in compiler.funcs.values():
        compiler.analyse_flags(function)

    imports = sorted(set(image.iat.values()))
    require(len(imports) < R.N_THUNKS, 'Too many host thunks')
    require(R.CODE_MAP >= image.end and R.CODE_MAP + 2 * (image.end - R.MAP_LO) <= R.HEAP_BASE, 'Code map overlaps')
    slots = {name: index for index, name in enumerate(imports)}

    context = ModuleContext(compiler)
    module = context.mod
    dispatch = module.add_import('env', 'hostCall', [W.I32] * 5, [W.I32])
    report = module.add_import('env', 'unknownTarget', [W.I32] * 2, [])
    if trace:
        context.trace_imp = module.add_import('env', 'trace', [W.I32] * 5, [])
    for name, params, results in MATH_IMPORTS:
        context.rt[name] = module.add_import('env', name, params, results)
    guard = module.add_import('env', 'qhullGuard', [W.I32] * 4, [W.I32] * 2)
    jump = module.add_import('env', 'qhullLongjmp', [W.I32] * 4, [])
    module.data.append((MESH_FORMAT, b'%p%p\0'))
    module.data.append((CULL_SCALE, struct.pack('<2f', 1, 1)))
    add_globals(module)
    ecx_return = module.add_global(W.I32, 0)
    for name, signature, locals_decl, body in build_runtime_helpers(context, len(module.imports)):
        module.add_func(signature, locals_decl, body.b, f'rt_{name}')
    resolve = add_resolver(module, image.end, report)

    class Lifter(FnLifter):
        def __init__(self, *arguments):
            super().__init__(*arguments)
            # Whole-program optimised code keeps values in EDX across calls that leave it alone.
            self.writes_edx = True

        def insn(self, i, live, block, index):
            c = self.c
            if i.addr == MESH_KEY_PUSHED:
                c.get(R.L_ESP); c.i32(8); c.op(W.I32_SUB); c.tee(R.L_ESP); c.i32(MESH_FORMAT); c.mem(W.I32_STORE)
                c.get(R.L_ESP); c.get(R.L_EAX); c.mem(W.I32_LOAD16_U, 0x2C); c.mem(W.I32_STORE, 4)
                return
            if i.addr == MESH_KEY_CLEAN:
                c.get(R.L_ESP); c.i32(4); c.op(W.I32_ADD); c.set(R.L_ESP)
            if i.addr == CULL_WIDEN:
                for side in range(4):
                    c.i32(CULL_SAVED + 4 * side); c.get(R.L_EBX); c.mem(W.I32_LOAD, FRUSTUM + 4 * side); c.mem(W.I32_STORE)
                    c.get(R.L_EBX); c.get(R.L_EBX); c.mem(W.F32_LOAD, FRUSTUM + 4 * side)
                    c.i32(CULL_SCALE + 4 * (side >> 1)); c.mem(W.F32_LOAD); c.op(W.F32_MUL); c.mem(W.F32_STORE, FRUSTUM + 4 * side)
            if i.addr == CULL_RESTORE:
                for side in range(4):
                    c.get(R.L_EBX); c.i32(CULL_SAVED + 4 * side); c.mem(W.I32_LOAD); c.mem(W.I32_STORE, FRUSTUM + 4 * side)
            if i.addr in CAMERA_WEIGHTS:
                weight = R.L_F0 + self.d - 1
                c.get(weight); c.get(weight)
                c.f64(1); c.get(weight); c.f64(1 / 60); c.op(W.F64_MUL)
                c.get(CAMERA_WEIGHTS[i.addr]); c.mem(W.F32_LOAD, CAMERA_TIME); c.op(W.F64_PROMOTE_F32); c.f64(1e-9); c.op(W.F64_ADD)
                c.op(W.F64_DIV, W.F64_SUB); c.f64(0); c.op(F64_MAX)
                c.op(W.F64_ADD, W.F64_DIV); c.set(weight)
            for number, (offset, stores, uses) in enumerate(CLOCK_FIELDS):
                top, places = R.L_F0 + self.d - 1, EXACT_TIMES + 8 * EXACT_CLOCKS * number

                def place():
                    c.get(R.L_ESI); c.i32(1); c.op(W.I32_SHL); c.i32(8 * (EXACT_CLOCKS - 1)); c.op(W.I32_AND)

                def field():
                    c.get(R.L_ESI); c.mem(W.F32_LOAD, offset)
                if i.addr in stores:
                    place(); c.get(top); c.mem(W.F64_STORE, places)
                if i.addr in uses:
                    c.get(top)
                    place(); c.mem(W.F64_LOAD, places); field(); c.op(W.F64_PROMOTE_F32, W.F64_SUB); c.f64(uses[i.addr]); c.op(W.F64_MUL)
                    c.f64(0)
                    place(); c.mem(W.F64_LOAD, places); c.op(W.F32_DEMOTE_F64); field(); c.op(F32_EQ)
                    c.op(W.SELECT, W.F64_ADD); c.set(top)
            if i.addr == DRIVER_UPDATE:
                c.i32(DRIVERS + 4); c.i32(DRIVERS); c.mem(W.I32_LOAD); c.mem(W.I32_STORE)
                c.i32(DRIVERS); c.get(R.L_ECX); c.mem(W.I32_STORE)
            if i.addr == CHOSEN_PRESET:
                c.get(R.L_ESP); c.mem(W.I32_LOAD8_U, 0x14); c.i32(2); c.op(W.I32_SHL)
                c.get(R.L_EAX); c.mem(W.I32_STORE, PRESETS)
            if i.addr == STEERING_READ:
                for pair in (STEERING, STEERING + 8):
                    c.i32(pair); c.mem(W.I32_LOAD); c.get(R.L_EDI); c.op(W.I32_EQ); c.if_()
                    c.get(R.L_ESP); c.i32(pair + 4); c.mem(W.I32_LOAD); c.mem(W.I32_STORE, 0x14); c.end()
            if i.mn != 'cpuid':
                return super().insn(i, live, block, index)
            # A scalar x87 processor: NetImmerse then keeps to its plain routines.
            require(i.addr in CPUID, f'Unhandled CPUID at {i.addr:#x}')
            c.get(R.L_EAX); c.i32(1); c.op(W.I32_EQ); c.set(R.L_EDX)
            c.get(R.L_EDX); c.i32(0x0520); c.op(W.I32_MUL); c.set(R.L_EAX)
            for register in (R.L_EBX, R.L_ECX):
                c.i32(0); c.set(register)

        def fpu_call_in(self, fpu):
            if fpu[0] > self.d:
                raise R.Unsupported('Insufficient x87 arguments at call')
            return super().fpu_call_in(fpu)

        def x_ret(self, block):
            if self.fn.fpu_out and self.d < 1:
                raise R.Unsupported('Missing x87 result at return')
            if self.fn.addr == START and block.tail_insn.addr == START_END:
                # The locals and saved registers of WinMain are still on the stack.
                self.c.get(R.L_ESP); self.c.i32(START_UNWIND); self.c.op(W.I32_ADD); self.c.set(R.L_ESP)
            self.c.get(R.L_ECX); self.c.gset(ecx_return)
            super().x_ret(block)

        def after_call(self, block, index, fpu):
            super().after_call(block, index, fpu)
            # The renderer reads the ECX some of its callees leave behind.
            self.c.gget(ecx_return); self.c.set(R.L_ECX)

        def x_tail(self, block):
            if self.fn.addr == LONGJMP and block.tail_insn.addr == LONGJMP_BRANCH:
                c = self.c
                c.get(R.L_EDX); c.i32(QHULL_BUFFER); c.op(W.I32_EQ); c.if_()
                for local in (R.L_EDX, R.L_ESP, R.L_EAX, R.L_ECX):
                    c.get(local)
                c.call(jump); c.op(W.UNREACHABLE); c.end()
            target = compiler.funcs.get(block.target) if block.kind == 'tail' else None
            if target and self.fn.fpu_out and not target.fpu_out and self.d <= target.fpu_in:
                raise R.Unsupported('Missing x87 result at tail call')
            return super().x_tail(block)

        def icall_target(self, local):
            for saved, register in sorted(R.G_OF_LOCAL.items()):
                self.c.get(saved); self.c.gset(register)
            self.c.get(local); self.c.get(R.L_ESP); self.c.call(resolve)

    def trap(address, name=None):
        code = W.Code()
        code.i32(address); code.get(0); code.call(report); code.op(W.UNREACHABLE)
        return bytes(code.b)

    empty = W.Code(); empty.op(W.UNREACHABLE)
    table = [module.add_func(context.type0, [], empty.b, 'missing_guest_entry')]
    context.thunk_first = len(module.imports) + len(module.funcs)
    table.extend(add_thunk(context, slot, dispatch, ecx_return) for slot in range(R.N_THUNKS))
    for address, name in image.iat.items():
        context.imp_thunk[address] = slots[name]
    direct = set()
    for function in compiler.funcs.values():
        for block in function.blocks.values():
            for insn in block.insns:
                if (insn.mn == 'call' or (insn is block.tail_insn and block.kind.startswith('tail'))) \
                        and insn.ops[0].type == R.X86_OP_IMM:
                    direct.add(insn.ops[0].imm & 0xFFFFFFFF)
    for address, (name, emit, locals_decl) in CRT_BODIES.items():
        code = W.Code()
        emit(context, code)
        context.func_idx[address] = module.add_func(context.type0, locals_decl, code.b, name)
    missing = sorted(direct - compiler.funcs.keys() - compiler.replacements.keys())
    for target in missing:
        context.func_idx[target] = module.add_func(context.type0, [], trap(target), f'unlinked_{target:08x}')

    addresses = sorted(compiler.funcs)
    first = len(module.imports) + len(module.funcs)
    indices = {address: first + i for i, address in enumerate(addresses)}
    context.func_idx.update(indices)
    context.func_idx[QHULL_GUARD] = guard
    unsupported = {}
    for address in addresses:
        function = compiler.funcs[address]
        try:
            if not function.fpu_ok:
                raise R.Unsupported('x87 analysis: ' + '; '.join(function.notes))
            body = Lifter(context, function).run()
        except (R.Unsupported, IndexError, KeyError, TypeError, ValueError, AttributeError) as error:
            unsupported[address] = f'{type(error).__name__}: {error}'
            body = trap(address)
        require(module.add_func(context.type0, R.LOCALS_DECL, body, function.name) == indices[address], 'Index changed')
        table.append(context.func_idx[address])
    require(len(table) <= 0x10000, 'Procedure table exceeds the 16 bit map')
    for address in (START, PUMP, QHULL_GUARD, QHULL_RESUME, LONGJMP, MESH_KEY, CULL_WIDEN & ~0xF, DRIVER_UPDATE, 0x45B9C0, 0x49A560, 0x479D40, 0x479D70, 0x479E20, 0x408840, 0x408DA0, 0x4090C0, 0x53BC70, 0x412250, COLLISION_RESPONSE):
        require(address in indices and address not in unsupported,
                f'{address:#x} must compile: {unsupported.get(address)}')
    module.table_size = len(table)
    module.elems.append((0, table))
    module.mem_pages = R.MEM_PAGES
    module.exports.extend((('memory', 2, 0), ('call', 0, add_guest_entry(context, resolve)),
                           ('qhullBody', 0, indices[QHULL_GUARD]), ('qhullResume', 0, indices[QHULL_RESUME])))
    module.data.append((R.CODE_MAP, struct.pack(f'<{R.N_THUNKS}H', *range(1, R.N_THUNKS + 1))))
    for index, address in enumerate(addresses, R.N_THUNKS + 1):
        module.data.append((R.CODE_MAP + 2 * (address - R.MAP_LO), struct.pack('<H', index)))
    ranges = add_original_data(module, image, compiler)
    rows = [{'address': a, 'slot': s, 'name': image.iat[a]} for a, s in sorted(context.imp_thunk.items())]
    for row in rows:
        module.data.append((row['address'], struct.pack('<I', R.THUNK_BASE + row['slot'])))

    wasm = module.encode()
    layout = ('TIB_BASE', 'STACK_LOW', 'STACK_TOP', 'MEM_PAGES', 'N_THUNKS', 'THUNK_BASE', 'POP_TABLE', 'HEAP_BASE')
    metadata = {
        'schema': 1, 'program': 'WR.exe', 'imageSha256': image.sha256, 'imageBase': image.base, 'imageEnd': image.end,
        'wasmSha256': sha(wasm), 'layout': {name: getattr(R, name) for name in layout}, 'imports': rows,
        'cullScale': CULL_SCALE, 'drivers': DRIVERS, 'steering': STEERING, 'presets': PRESETS, 'qhullContinuation': {'buffer': QHULL_BUFFER, 'resume': QHULL_RESUME},
    }
    details = {
        'patches': [{'address': hex(a), 'original': o, 'replacement': n, 'reason': why} for a, o, n, why in PATCHES],
        'inventoryEntries': len(compiler.ghidra), 'compiled': len(addresses) - len(unsupported),
        'callbacks': [hex(a) for a in callbacks], 'unlinkedDirectTargets': [hex(a) for a in missing],
        'unsupported': {hex(a): text for a, text in unsupported.items()},
        'diagnostics': {key: sorted({str(v) for v in values}) for key, values in compiler.problems.items()},
        'initialData': [[hex(a), hex(b)] for a, b in ranges],
        'compilerFiles': {p.name: sha(p.read_bytes()) for p in sorted((HERE / 'compiler').glob('*.py'))},
        'procedures': {hex(a): compiler.funcs[a].name for a in addresses},
    }
    return wasm, metadata, details


def main():
    root = HERE.parents[1]
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--executable', type=Path, default=root / 'original-game-decompiled/original/WR-2004.exe')
    parser.add_argument('--inventory', type=Path, default=root / 'original-game-decompiled/annotations')
    parser.add_argument('--trace', type=lambda text: int(text, 0), action='append', default=[])
    parser.add_argument('--output', type=Path, default=root / 'build/program')
    args = parser.parse_args()
    wasm, metadata, details = link(args.executable, args.inventory, args.trace)
    args.output.mkdir(parents=True, exist_ok=True)
    (args.output / 'program.wasm').write_bytes(wasm)
    (args.output / 'link.json').write_text(json.dumps(metadata, indent=1) + '\n')
    (args.output / 'report.json').write_text(json.dumps(details, indent=1) + '\n')
    print(f"Compiled {details['compiled']} procedures, {len(wasm)} bytes; "
          f"{len(details['unsupported'])} explicit traps, {len(details['unlinkedDirectTargets'])} unlinked calls")


if __name__ == '__main__':
    main()
