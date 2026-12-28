
/* ==== FUN_00415680 @ 00415680 ==== 
 * signature: undefined FUN_00415680(void)
 * body: 00415680-00415789
 */

void __fastcall FUN_00415680(int *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  piVar1 = (int *)param_1[0xe];
  if (*(char *)((int)piVar1 + 0xd) == '\0') {
    if ((char)piVar1[0x12] == '\0') {
      FUN_0049a560();
    }
    (**(code **)(*piVar1 + 0xc))();
  }
  FUN_004ffe00();
  iVar5 = param_1[6];
  if (iVar5 != 0) {
    *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
  }
  iVar2 = *(int *)(iVar5 + 0x10);
  iVar4 = *(int *)(iVar5 + 4) + -1;
  *(int *)(iVar5 + 4) = iVar4;
  if (iVar4 == 0) {
    FUN_00401e00();
  }
  piVar1 = (int *)param_1[6];
  if (piVar1 != (int *)0x0) {
    piVar1[1] = piVar1[1] + 1;
  }
  cVar3 = (**(code **)(*piVar1 + 4))();
  iVar5 = piVar1[1];
  piVar1[1] = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    FUN_00401e00();
  }
  if (iVar2 == 0) {
    if (cVar3 != '\0') {
      FUN_00415990(2);
    }
  }
  else if (iVar2 == 1) {
    iVar5 = thunk_FUN_00480530();
    if ((*(char *)(iVar5 + 0x440) == '\0') && (cVar3 != '\0')) {
      (**(code **)(*param_1 + 8))(1);
      return;
    }
  }
  else if (iVar2 == 2) {
    iVar5 = thunk_FUN_00480530();
    if ((*(char *)(iVar5 + 0x440) == '\0') && (cVar3 != '\0')) {
      (**(code **)(*param_1 + 8))(1);
      return;
    }
    thunk_FUN_00480530();
    puVar6 = (undefined4 *)FUN_00501b80(0);
    cVar3 = FUN_00415790(*puVar6);
    if (cVar3 == '\0') {
      FUN_00415990(1);
      return;
    }
  }
  return;
}


