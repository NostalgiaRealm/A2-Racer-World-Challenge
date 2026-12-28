
/* ==== FUN_00429ca0 @ 00429ca0 ==== 
 * signature: undefined FUN_00429ca0(void)
 * body: 00429ca0-00429cf3
 */

void __thiscall FUN_00429ca0(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x14);
  puVar2 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined2 *)((int)puVar1 + 6) = 0;
    puVar1[2] = puVar1 + 3;
    *(undefined2 *)(puVar1 + 1) = 2;
    puVar2 = puVar1;
  }
  *puVar2 = param_2;
  if (*(ushort *)(param_1 + 0x1c) <= *(ushort *)(param_1 + 0x1e)) {
    FUN_00429870();
  }
  *(undefined4 **)(*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x1e) * 4) = puVar2;
  *(short *)(param_1 + 0x1e) = *(short *)(param_1 + 0x1e) + 1;
  return;
}


