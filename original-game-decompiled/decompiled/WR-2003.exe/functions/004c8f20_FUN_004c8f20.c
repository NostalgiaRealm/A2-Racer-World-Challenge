
/* ==== FUN_004c8f20 @ 004c8f20 ==== 
 * signature: undefined FUN_004c8f20(void)
 * body: 004c8f20-004c8f94
 */

undefined4 * __thiscall FUN_004c8f20(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_00619388;
  piVar2 = (int *)param_1[1];
  piVar1 = piVar2 + (uint)*(ushort *)(param_1 + 2) * 3;
  for (; piVar2 != piVar1; piVar2 = piVar2 + 3) {
    if (*piVar2 != 0) {
      FUN_00401e50();
    }
  }
  FUN_0047bb80(param_1[1],(uint)*(ushort *)((int)param_1 + 10) * 0xc);
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[1] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


