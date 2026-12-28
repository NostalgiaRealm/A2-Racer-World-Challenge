
/* ==== FUN_00539d90 @ 00539d90 ==== 
 * signature: undefined FUN_00539d90(void)
 * body: 00539d90-00539dfe
 */

int __thiscall FUN_00539d90(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x30);
  piVar1 = piVar2 + (uint)*(ushort *)(param_1 + 0x34) * 2;
  for (; piVar2 != piVar1; piVar2 = piVar2 + 2) {
    if (*piVar2 != 0) {
      FUN_00401960();
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 3);
  *(undefined2 *)(param_1 + 0x34) = 0;
  *(undefined2 *)(param_1 + 0x36) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


