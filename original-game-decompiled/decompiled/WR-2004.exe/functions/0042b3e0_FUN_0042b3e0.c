
/* ==== FUN_0042b3e0 @ 0042b3e0 ==== 
 * signature: undefined FUN_0042b3e0(void)
 * body: 0042b3e0-0042b4aa
 */

void __thiscall FUN_0042b3e0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = param_2;
  piVar2 = (int *)(**(code **)(*param_2 + 0xc))();
  if (*piVar2 <= *(int *)(param_1 + 0x14)) {
    for (iVar3 = __ftol(); -1 < iVar3; iVar3 = iVar3 + -1) {
      iVar6 = *(int *)(param_1 + 0x10);
      uVar4 = FUN_0042b370(iVar6);
      *(undefined4 *)(param_1 + 0x10) = uVar4;
      if (iVar6 == 0) {
        return;
      }
      iVar5 = FUN_004330d0();
      if ((iVar5 == 0) && ((**(code **)(*param_2 + 4))(iVar6), *(int *)(param_1 + 0x14) < *piVar2))
      {
        return;
      }
    }
    if ((piVar2[2] <= *(int *)(param_1 + 0x14)) && (param_2 = (int *)__ftol(), -1 < (int)param_2)) {
      while (iVar3 = *(int *)(param_1 + 0x10), iVar3 != 0) {
        uVar4 = FUN_0042b370(iVar3);
        *(undefined4 *)(param_1 + 0x10) = uVar4;
        iVar6 = FUN_004330d0();
        if ((iVar6 == 1) &&
           ((**(code **)(*piVar1 + 4))(iVar3), *(int *)(param_1 + 0x14) < piVar2[2])) {
          return;
        }
        param_2 = (int *)((int)param_2 + -1);
        if ((int)param_2 < 0) {
          return;
        }
      }
    }
  }
  return;
}


