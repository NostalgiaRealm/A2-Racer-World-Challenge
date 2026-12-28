
/* ==== FUN_00509570 @ 00509570 ==== 
 * signature: undefined FUN_00509570(void)
 * body: 00509570-00509761
 */

undefined4 * __fastcall FUN_00509570(undefined4 *param_1)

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
  *param_1 = &PTR_FUN_0061aadc;
  local_18 = &PTR_FUN_0061aad4;
  FUN_00477f50(s_TrackId_0064983c);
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
  FUN_00477f50(s_Track_00649834);
  FUN_00554af0(local_1c);
  FUN_004780a0();
  local_10 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_PlayMode_00649828);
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
  local_c = &PTR_FUN_0061aa84;
  FUN_00477f50(s_LapCount_0064981c);
  piVar2 = (int *)FUN_00554e70(&local_14,local_1c,&local_c);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[7] != 0) {
    FUN_00401e50();
  }
  param_1[7] = *piVar2;
  FUN_0041bad0();
  FUN_004780a0();
  local_8 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_RaceCarCount_0064980c);
  uVar3 = FUN_00554e70(&local_14,local_1c,&local_8);
  FUN_0041b5b0(uVar3);
  FUN_0041bad0();
  FUN_004780a0();
  local_4 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_BestLapTime_00649800);
  uVar3 = FUN_00554e70(&local_14,local_1c,&local_4);
  FUN_0041b5b0(uVar3);
  FUN_0041bad0();
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061aacc;
  return param_1;
}


