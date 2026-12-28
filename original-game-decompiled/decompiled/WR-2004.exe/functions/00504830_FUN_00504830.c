
/* ==== FUN_00504830 @ 00504830 ==== 
 * signature: undefined FUN_00504830(void)
 * body: 00504830-005049bb
 */

undefined4 * __fastcall FUN_00504830(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 local_14 [4];
  undefined **local_10;
  int local_c;
  undefined **local_8;
  undefined **local_4;
  
  FUN_0054f3c0();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_0060eaec;
  local_10 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_TextIdName_0063b2e0);
  piVar2 = (int *)FUN_0054f500(&local_c,local_14,&local_10);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar4 = param_1[5];
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[5] = *piVar2;
  if ((local_c != 0) &&
     (iVar4 = *(int *)(local_c + 4) + -1, *(int *)(local_c + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  local_8 = &PTR_FUN_0060eac4;
  FUN_00475d20(s_VehicleName_0063b2d4);
  piVar2 = (int *)FUN_0054f500(&local_c,local_14,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar4 = param_1[6];
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[6] = *piVar2;
  if ((local_c != 0) &&
     (iVar4 = *(int *)(local_c + 4) + -1, *(int *)(local_c + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  local_4 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_Locked_0063b2cc);
  piVar2 = (int *)FUN_0054f500(&local_c,local_14,&local_4);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar4 = param_1[7];
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[7] = *piVar2;
  if (local_c != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060eae4;
  return param_1;
}


