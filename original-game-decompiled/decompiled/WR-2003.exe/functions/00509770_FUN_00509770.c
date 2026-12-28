
/* ==== FUN_00509770 @ 00509770 ==== 
 * signature: undefined FUN_00509770(void)
 * body: 00509770-0050994e
 */

undefined4 * __fastcall FUN_00509770(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 local_1c [4];
  undefined **local_18;
  int local_14;
  undefined **local_10;
  undefined **local_c;
  undefined **local_8;
  undefined **local_4;
  
  FUN_00554d20();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_0061aaec;
  local_18 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_TextIdName_006497a4);
  piVar2 = (int *)FUN_00554e70(&local_14,local_1c,&local_18);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[5] != 0) {
    FUN_00401e50();
  }
  param_1[5] = *piVar2;
  if (local_14 != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  local_10 = &PTR_FUN_0061aa9c;
  FUN_00477f50(s_NIFFolder_0064988c);
  piVar2 = (int *)FUN_00554e70(&local_14,local_1c,&local_10);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[6] != 0) {
    FUN_00401e50();
  }
  param_1[6] = *piVar2;
  if (local_14 != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  local_c = &PTR_FUN_0061aa9c;
  FUN_00477f50(s_NIFName_00649884);
  piVar2 = (int *)FUN_00554e70(&local_14,local_1c,&local_c);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[7] != 0) {
    FUN_00401e50();
  }
  param_1[7] = *piVar2;
  if (local_14 != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  local_8 = &PTR_FUN_0061aa9c;
  FUN_00477f50(s_IniFilename_00649878);
  uVar3 = FUN_00554e70(&local_14,local_1c,&local_8);
  FUN_0041b5b0(uVar3);
  FUN_0041bad0();
  FUN_004780a0();
  local_4 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_Locked_00649790);
  uVar3 = FUN_00554e70(&local_14,local_1c,&local_4);
  FUN_0041b5b0(uVar3);
  FUN_0041bad0();
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061aae4;
  return param_1;
}


