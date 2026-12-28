
/* ==== FUN_005dba10 @ 005dba10 ==== 
 * signature: undefined FUN_005dba10(void)
 * body: 005dba10-005dbae0
 */

undefined4 FUN_005dba10(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    piVar2 = (int *)FUN_00423d90(0x10);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      FUN_00424bb0(8);
      *piVar2 = (int)&PTR_FUN_006202ec;
    }
    iVar3 = FUN_00423d90(0x50);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_005e98f0(param_1);
    }
    *piVar4 = param_1;
    FUN_005db8e0();
    for (iVar3 = piVar2[1]; -1 < iVar3; iVar3 = iVar3 + -1) {
      iVar1 = *(int *)(piVar2[3] + 4 + iVar3 * 8);
      if (iVar1 != 0) {
        FUN_00423dd0(iVar1);
      }
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))(1);
    }
    if (piVar4 != (int *)0x0) {
      FUN_005e99b0();
      FUN_00423dd0(piVar4);
    }
    return 0;
  }
  return 0;
}


