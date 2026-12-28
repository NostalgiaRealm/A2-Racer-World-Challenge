
/* ==== FUN_005093d0 @ 005093d0 ==== 
 * signature: undefined FUN_005093d0(void)
 * body: 005093d0-00509bf6
 */

undefined4 * __fastcall FUN_005093d0(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_8;
  int local_4;
  
  FUN_004bdac0();
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0060ec7c;
  FUN_00475d20(&DAT_0062b350);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[3];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[3] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  local_8 = (undefined4 *)thunk_FUN_00479a60(8);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_004012e0();
    *local_8 = &PTR_FUN_0060ec70;
  }
  if (local_8 != (undefined4 *)0x0) {
    local_8[1] = local_8[1] + 1;
  }
  FUN_0054f7a0(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475d20(s_Race_ini_0063bbe8);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  FUN_00475d20(s_Track_0063b36c);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[4];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[4] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_004012e0();
    *puVar4 = &PTR_FUN_0060ec64;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_0054f7a0(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475d20(s_Track_ini_0063bbdc);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  FUN_00475d20(&DAT_0063b520);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[5];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[5] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00509db0();
    *puVar4 = &PTR_FUN_0060ec58;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_0054f7a0(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475d20(s_Cars_ini_0063bbd0);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  FUN_00475d20(s_Preset_0063bbc8);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[6];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[6] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00509db0();
    *puVar4 = &PTR_FUN_0060ec4c;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_0054f7a0(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475d20(s_Preset_ini_0063bbbc);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  FUN_00475d20(s_Controller_0063bbb0);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[7];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[7] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00509db0();
    *puVar4 = &PTR_FUN_0060ec40;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_0054f7a0(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475d20(s_Controller_ini_0063bba0);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  FUN_00475d20(s_TrackBestLapTime_0063bb8c);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[8];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[8] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00509db0();
    *puVar4 = &PTR_FUN_0060ec34;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_0054f7a0(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475d20(s_TrackBestLapTime_ini_0063bb74);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  FUN_00475d20(s_LeagueRace_0063b4fc);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[9];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[9] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00509db0();
    *puVar4 = &PTR_FUN_0060ec28;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_0054f7a0(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475d20(s_LeagueRace_ini_0063bb64);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  FUN_00475d20(s_League_0063b48c);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[10];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  param_1[10] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00509db0();
    *puVar4 = &PTR_FUN_0060ec1c;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_0054f7a0(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475d20(s_League_ini_0063bb58);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  FUN_00475d20(s_Championship_0063bb48);
  piVar2 = (int *)FUN_0054f9a0(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[0xb] != 0) {
    FUN_00401e10();
  }
  param_1[0xb] = *piVar2;
  if (local_4 != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  puVar4 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_00509db0();
    *puVar4 = &PTR_FUN_0060ec10;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_0054f7a0(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  FUN_00475d20(s_Championship_ini_0063bb34);
  FUN_0054f800(&local_8);
  FUN_00475e70();
  return param_1;
}


