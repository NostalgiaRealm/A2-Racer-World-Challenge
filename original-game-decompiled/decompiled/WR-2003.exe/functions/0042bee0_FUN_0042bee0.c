
/* ==== FUN_0042bee0 @ 0042bee0 ==== 
 * signature: undefined FUN_0042bee0(void)
 * body: 0042bee0-0042bfa6
 */

void __thiscall FUN_0042bee0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar2 = (int *)(**(code **)(*param_2 + 0xc))();
  if (*piVar2 <= *(int *)(param_1 + 0x14)) {
    for (iVar3 = __ftol(); -1 < iVar3; iVar3 = iVar3 + -1) {
      iVar1 = *(int *)(param_1 + 0x10);
      uVar4 = FUN_0042be60(iVar1);
      *(undefined4 *)(param_1 + 0x10) = uVar4;
      if (iVar1 == 0) {
        return;
      }
      iVar5 = FUN_00433f80();
      if ((iVar5 == 0) && ((**(code **)(*param_2 + 4))(iVar1), *(int *)(param_1 + 0x14) < *piVar2))
      {
        return;
      }
    }
    if (piVar2[2] <= *(int *)(param_1 + 0x14)) {
      iVar3 = __ftol();
      while ((-1 < iVar3 && (iVar1 = *(int *)(param_1 + 0x10), iVar1 != 0))) {
        uVar4 = FUN_0042be60(iVar1);
        *(undefined4 *)(param_1 + 0x10) = uVar4;
        iVar5 = FUN_00433f80();
        if ((iVar5 == 1) &&
           ((**(code **)(*param_2 + 4))(iVar1), *(int *)(param_1 + 0x14) < piVar2[2])) {
          return;
        }
        iVar3 = iVar3 + -1;
      }
    }
  }
  return;
}


