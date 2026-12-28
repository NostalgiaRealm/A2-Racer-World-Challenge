
/* ==== FUN_00504fc0 @ 00504fc0 ==== 
 * signature: undefined FUN_00504fc0(void)
 * body: 00504fc0-00505166
 */

undefined4 * __fastcall FUN_00504fc0(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_0060eb24;
  local_10 = &PTR_FUN_0060eafc;
  FUN_00475d20(s_TrackId_0063b374);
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
  FUN_00475d20(s_Track_0063b36c);
  FUN_0054f1a0(local_14);
  FUN_00475e70();
  local_8 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_BestLapTime_0063b338);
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
  local_4 = &PTR_FUN_0060eac4;
  FUN_00475d20(&DAT_00631330);
  piVar2 = (int *)FUN_0054f500(&local_c,local_14,&local_4);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[7] != 0) {
    FUN_00401e10();
  }
  param_1[7] = *piVar2;
  if (local_c != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060eb1c;
  return param_1;
}


