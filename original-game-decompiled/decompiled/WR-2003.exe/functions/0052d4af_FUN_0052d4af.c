
/* ==== FUN_0052d4af @ 0052d4af ==== 
 * signature: undefined FUN_0052d4af(void)
 * body: 0052d4af-0052d658
 */

undefined4 * __thiscall FUN_0052d4af(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float10 fVar2;
  undefined4 uVar3;
  undefined1 local_1c [4];
  undefined1 local_18 [16];
  undefined4 local_8;
  
  FUN_00477f50(PTR_s_PupMemoryCard_nif_0064ae20);
  FUN_00477f50(PTR_s_WinMemoryCard_0064ae1c);
  FUN_0051c725(param_2,local_1c,local_18);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004685c0();
  param_1[0x24] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_0053d5d0();
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2b] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  FUN_0053abf0(0xbf800000);
  param_1[0x31] = 0;
  *param_1 = &PTR_FUN_0061beb8;
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00478130(s_MemoryCardPC_0064c4fc);
  FUN_00478130(s_MessageTime_0064c50c);
  FUN_00478130(s_ActionMessageTime_0064c518);
  uVar1 = FUN_004a8f30();
  thunk_FUN_004825b0(uVar1);
  FUN_00481f60();
  local_8 = FUN_00479ef0(uVar1);
  uVar3 = 0x40400000;
  uVar1 = FUN_004a8f30(0x40400000);
  fVar2 = (float10)FUN_0047b000(uVar1,uVar3);
  param_1[0x32] = (float)fVar2;
  uVar3 = 0x40400000;
  uVar1 = FUN_004a8f30(0x40400000);
  fVar2 = (float10)FUN_0047b000(uVar1,uVar3);
  param_1[0x33] = (float)fVar2;
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return param_1;
}


