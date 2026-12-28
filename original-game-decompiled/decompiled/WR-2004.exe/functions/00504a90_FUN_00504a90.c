
/* ==== FUN_00504a90 @ 00504a90 ==== 
 * signature: undefined FUN_00504a90(void)
 * body: 00504a90-00504c81
 */

undefined4 * __fastcall FUN_00504a90(undefined4 *param_1)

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
  
  FUN_0054f3c0();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_0060eb04;
  local_18 = &PTR_FUN_0060eafc;
  FUN_00475d20(s_TrackId_0063b374);
  piVar2 = (int *)FUN_0054f500(&local_14,local_1c,&local_18);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[5] != 0) {
    FUN_00401e10();
  }
  param_1[5] = *piVar2;
  if (local_14 != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  FUN_00475d20(s_Track_0063b36c);
  FUN_0054f1a0(local_1c);
  FUN_00475e70();
  local_10 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_PlayMode_0063b360);
  piVar2 = (int *)FUN_0054f500(&local_14,local_1c,&local_10);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[6] != 0) {
    FUN_00401e10();
  }
  param_1[6] = *piVar2;
  if (local_14 != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  local_c = &PTR_FUN_0060eaac;
  FUN_00475d20(s_LapCount_0063b354);
  piVar2 = (int *)FUN_0054f500(&local_14,local_1c,&local_c);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[7] != 0) {
    FUN_00401e10();
  }
  param_1[7] = *piVar2;
  FUN_0041b5d0();
  FUN_00475e70();
  local_8 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_RaceCarCount_0063b344);
  uVar3 = FUN_0054f500(&local_14,local_1c,&local_8);
  FUN_0050ab40(uVar3);
  FUN_0041b5d0();
  FUN_00475e70();
  local_4 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_BestLapTime_0063b338);
  uVar3 = FUN_0054f500(&local_14,local_1c,&local_4);
  FUN_0050ab40(uVar3);
  FUN_0041b5d0();
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060eaf4;
  return param_1;
}


