
/* ==== FUN_00415990 @ 00415990 ==== 
 * signature: undefined FUN_00415990(void)
 * body: 00415990-00415ab9
 */

void __fastcall FUN_00415990(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  piVar1 = (int *)param_1[0xe];
  if (*(char *)((int)piVar1 + 0xd) == '\0') {
    if ((char)piVar1[0x12] == '\0') {
      FUN_0049cc50();
    }
    (**(code **)(*piVar1 + 0xc))();
  }
  FUN_005048c0();
  iVar5 = param_1[6];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = *(int *)(iVar5 + 0x10);
  if ((iVar5 != 0) && (iVar4 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  cVar3 = (**(code **)(*piVar1 + 4))();
  if ((piVar1 != (int *)0x0) && (iVar5 = piVar1[1], piVar1[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  if (iVar2 == 0) {
    if (cVar3 != '\0') {
      FUN_00415cc0(2);
    }
  }
  else if (iVar2 == 1) {
    iVar5 = thunk_FUN_004825b0();
    if ((*(char *)(iVar5 + 0x440) == '\0') && (cVar3 != '\0')) {
      (**(code **)(*param_1 + 8))(1);
      return;
    }
  }
  else if (iVar2 == 2) {
    iVar5 = thunk_FUN_004825b0();
    if (*(char *)(iVar5 + 0x440) == '\0') {
      if (cVar3 != '\0') {
        (**(code **)(*param_1 + 8))(1);
        return;
      }
      thunk_FUN_004825b0();
      puVar6 = (undefined4 *)FUN_005066f0(0);
      uVar7 = *puVar6;
    }
    else {
      thunk_FUN_004825b0();
      puVar6 = (undefined4 *)FUN_005066f0(0);
      uVar7 = *puVar6;
    }
    cVar3 = FUN_00415ac0(uVar7);
    if (cVar3 == '\0') {
      FUN_00415cc0(1);
      return;
    }
  }
  return;
}


