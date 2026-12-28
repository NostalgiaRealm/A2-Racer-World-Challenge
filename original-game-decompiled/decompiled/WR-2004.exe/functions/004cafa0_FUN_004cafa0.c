
/* ==== FUN_004cafa0 @ 004cafa0 ==== 
 * signature: undefined FUN_004cafa0(void)
 * body: 004cafa0-004cb00a
 */

int __thiscall FUN_004cafa0(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x3c);
  piVar1 = piVar2 + *(ushort *)(param_1 + 0x40);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_00401e10();
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x3c),(uint)*(ushort *)(param_1 + 0x42) << 2);
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x42) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  FUN_004a47a0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


