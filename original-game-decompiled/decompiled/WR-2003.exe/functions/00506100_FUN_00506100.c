
/* ==== FUN_00506100 @ 00506100 ==== 
 * signature: undefined FUN_00506100(void)
 * body: 00506100-00506212
 */

void __fastcall FUN_00506100(int param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  FUN_00506720();
  local_4 = param_1;
  if (*(char *)(param_1 + 0x1158) == '\0') {
    iVar4 = FUN_005066f0(0);
    local_4 = *(int *)(iVar4 + 4);
    FUN_00507250(local_4);
  }
  iVar4 = *(int *)(param_1 + 0x1154);
  piVar1 = (int *)(param_1 + 0x1154);
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_00504880();
  if ((iVar4 != 0) && (iVar5 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_0050fda0(piVar1);
  FUN_00504840();
  if ((local_4 != 0) &&
     (iVar4 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  FUN_005048a0();
  if ((iVar4 != 0) && (iVar5 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 != (int *)0x0) {
    piVar2[1] = piVar2[1] + 1;
  }
  cVar3 = (**(code **)(*piVar2 + 4))();
  if ((piVar2 != (int *)0x0) && (iVar4 = piVar2[1], piVar2[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    FUN_004f4230();
  }
  if (cVar3 != '\0') {
    iVar4 = *piVar1;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    FUN_005047f0();
    if ((iVar4 != 0) && (iVar5 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar5, iVar5 == 0))
    {
      FUN_004f4230();
    }
    FUN_0045de70();
  }
  return;
}


