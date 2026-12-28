
/* ==== FUN_00509ab0 @ 00509ab0 ==== 
 * signature: undefined FUN_00509ab0(void)
 * body: 00509ab0-00509c56
 */

undefined4 * __fastcall FUN_00509ab0(undefined4 *param_1)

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
  
  FUN_00554d20();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_0061aafc;
  local_10 = &PTR_FUN_0061aad4;
  FUN_00477f50(s_TrackId_0064983c);
  piVar2 = (int *)FUN_00554e70(&local_c,local_14,&local_10);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar4 = param_1[5];
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[5] = *piVar2;
  if ((local_c != 0) &&
     (iVar4 = *(int *)(local_c + 4) + -1, *(int *)(local_c + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  FUN_00477f50(s_Track_00649834);
  FUN_00554af0(local_14);
  FUN_004780a0();
  local_8 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_BestLapTime_00649800);
  piVar2 = (int *)FUN_00554e70(&local_c,local_14,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar4 = param_1[6];
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[6] = *piVar2;
  if ((local_c != 0) &&
     (iVar4 = *(int *)(local_c + 4) + -1, *(int *)(local_c + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  local_4 = &PTR_FUN_0061aa9c;
  FUN_00477f50(&DAT_0063f5c0);
  piVar2 = (int *)FUN_00554e70(&local_c,local_14,&local_4);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[7] != 0) {
    FUN_00401e50();
  }
  param_1[7] = *piVar2;
  if (local_c != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061aaf4;
  return param_1;
}


