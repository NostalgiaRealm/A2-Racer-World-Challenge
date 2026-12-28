
/* ==== FUN_00505f90 @ 00505f90 ==== 
 * signature: undefined FUN_00505f90(void)
 * body: 00505f90-00506062
 */

undefined1 __fastcall FUN_00505f90(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 uVar4;
  int *piVar5;
  int *piStack_4;
  
  piStack_4 = param_1;
  uVar4 = FUN_00498840();
  FUN_0045bfb0();
  (**(code **)(*param_1 + 0xdc))();
  (**(code **)(*param_1 + 0xe0))();
  (**(code **)(*param_1 + 0xe4))();
  if (*(char *)((int)param_1 + 0x1159) == '\0') {
    FUN_005065a0();
    FUN_00481bc0();
  }
  if (param_1[0x455] == 0) {
    piVar5 = (int *)(**(code **)(*param_1 + 0xd8))(&piStack_4);
    if (*piVar5 != 0) {
      piVar1 = (int *)(*piVar5 + 4);
      *piVar1 = *piVar1 + 1;
    }
    puVar2 = (undefined4 *)param_1[0x455];
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    param_1[0x455] = *piVar5;
    if (piStack_4 != (int *)0x0) {
      iVar3 = piStack_4[1];
      piStack_4[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (piStack_4[1] = -1, piStack_4 != (int *)0x0)) {
        (**(code **)*piStack_4)(1);
      }
    }
  }
  FUN_005047e0();
  return uVar4;
}


