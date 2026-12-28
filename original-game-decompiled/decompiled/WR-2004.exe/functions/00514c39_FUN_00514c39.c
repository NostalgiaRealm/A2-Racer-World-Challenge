
/* ==== FUN_00514c39 @ 00514c39 ==== 
 * signature: undefined FUN_00514c39(void)
 * body: 00514c39-00514d01
 */

void __thiscall FUN_00514c39(undefined4 *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  
  if (((int)param_1[3] < 0) || (iVar1 = FUN_005390d0(), iVar1 <= (int)param_1[3])) {
    param_1[3] = 0;
  }
  else {
    piVar2 = (int *)FUN_00538160(param_1[3]);
    if (*piVar2 == param_2) {
      param_1[3] = param_1[3] + 1;
      iVar1 = FUN_005390d0();
      if (param_1[3] == iVar1) {
        param_1[3] = 0;
        (**(code **)*param_1)();
        pcVar3 = s_CHEATER_0063cfc8;
        FUN_0040f290(s_CHEATER_0063cfc8);
        FUN_004ae3b0(pcVar3);
      }
    }
    else {
      piVar2 = (int *)FUN_00538160(0);
      if (*piVar2 == param_2) {
        param_1[3] = 1;
      }
      else {
        param_1[3] = 0;
      }
    }
  }
  return;
}


