
/* ==== FUN_004a8e70 @ 004a8e70 ==== 
 * signature: undefined FUN_004a8e70(void)
 * body: 004a8e70-004a8ede
 */

undefined4 * __thiscall FUN_004a8e70(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_00617b70;
  piVar2 = (int *)param_1[1];
  piVar1 = piVar2 + *(ushort *)(param_1 + 2);
  for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      FUN_004019a0();
    }
  }
  FUN_0047bb80(param_1[1],(uint)*(ushort *)((int)param_1 + 10) << 2);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


