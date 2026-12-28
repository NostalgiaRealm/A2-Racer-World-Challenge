
/* ==== FUN_00513050 @ 00513050 ==== 
 * signature: undefined FUN_00513050(void)
 * body: 00513050-005130d3
 */

int __thiscall FUN_00513050(int param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x88);
  piVar1 = piVar2 + *(ushort *)(param_1 + 0x8c);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_00401960();
    }
  }
  FUN_00479a20(*(undefined4 *)(param_1 + 0x88),(uint)*(ushort *)(param_1 + 0x8e) << 2);
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)(param_1 + 0x8e) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


