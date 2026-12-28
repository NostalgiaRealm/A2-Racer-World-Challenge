
/* ==== FUN_005015c0 @ 005015c0 ==== 
 * signature: undefined FUN_005015c0(void)
 * body: 005015c0-005016cb
 */

void __fastcall FUN_005015c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  
  FUN_00501bb0();
  if (*(char *)(param_1 + 0x1038) == '\0') {
    iVar4 = FUN_00501b80(0);
    FUN_005026a0(*(undefined4 *)(iVar4 + 4));
  }
  iVar4 = *(int *)(param_1 + 0x1034);
  piVar1 = (int *)(param_1 + 0x1034);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_004ffdc0();
  if ((iVar4 != 0) && (iVar5 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_004bf620(piVar1);
  FUN_004ffd80();
  if ((param_1 != 0) &&
     (iVar4 = *(int *)(param_1 + 4) + -1, *(int *)(param_1 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_004ffde0();
  if ((iVar4 != 0) && (iVar5 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  cVar3 = (**(code **)(*piVar2 + 4))();
  iVar4 = piVar2[1];
  piVar2[1] = iVar4 + -1;
  if (iVar4 + -1 == 0) {
    FUN_00401e00();
  }
  if (cVar3 != '\0') {
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    FUN_004ffd30();
    if ((iVar4 != 0) && (iVar5 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar5, iVar5 == 0))
    {
      FUN_00401e00();
    }
    FUN_0045c300();
  }
  return;
}


