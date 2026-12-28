
/* ==== FUN_0050e010 @ 0050e010 ==== 
 * signature: undefined FUN_0050e010(void)
 * body: 0050e010-0050e836
 */

undefined4 * __fastcall FUN_0050e010(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_8;
  int local_4;
  
  FUN_004dcef0();
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0061ac54;
  FUN_00477f50(&DAT_0063937c);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[3];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[3] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  local_8 = (undefined4 *)FUN_00423d90(8);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    *local_8 = &PTR_FUN_0061ac48;
  }
  if (local_8 != (undefined4 *)0x0) {
    local_8[1] = local_8[1] + 1;
  }
  FUN_00555130(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_00477f50(s_Race_ini_0064a110);
  FUN_00555190(&local_8);
  FUN_004780a0();
  FUN_00477f50(s_Track_00649834);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[4];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[4] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    *puVar4 = &PTR_FUN_0061ac3c;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_00555130(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_00477f50(s_Track_ini_0064a104);
  FUN_00555190(&local_8);
  FUN_004780a0();
  FUN_00477f50(&DAT_006499f8);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[5];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[5] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0050e9f0();
    *puVar4 = &PTR_FUN_0061ac30;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_00555130(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_00477f50(s_Cars_ini_0064a0f8);
  FUN_00555190(&local_8);
  FUN_004780a0();
  FUN_00477f50(s_Preset_0064a0f0);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[6];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[6] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0050e9f0();
    *puVar4 = &PTR_FUN_0061ac24;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_00555130(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_00477f50(s_Preset_ini_0064a0e4);
  FUN_00555190(&local_8);
  FUN_004780a0();
  FUN_00477f50(s_Controller_0064a0d8);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[7];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[7] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0050e9f0();
    *puVar4 = &PTR_FUN_0061ac18;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_00555130(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_00477f50(s_Controller_ini_0064a0c8);
  FUN_00555190(&local_8);
  FUN_004780a0();
  FUN_00477f50(s_TrackBestLapTime_0064a0b4);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[8];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[8] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0050e9f0();
    *puVar4 = &PTR_FUN_0061ac0c;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_00555130(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_00477f50(s_TrackBestLapTime_ini_0064a09c);
  FUN_00555190(&local_8);
  FUN_004780a0();
  FUN_00477f50(s_LeagueRace_006499d4);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[9];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[9] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0050e9f0();
    *puVar4 = &PTR_FUN_0061ac00;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_00555130(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_00477f50(s_LeagueRace_ini_0064a08c);
  FUN_00555190(&local_8);
  FUN_004780a0();
  FUN_00477f50(s_League_00649960);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar5 = param_1[10];
  if ((iVar5 != 0) && (iVar3 = *(int *)(iVar5 + 4) + -1, *(int *)(iVar5 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  param_1[10] = *piVar2;
  if ((local_4 != 0) &&
     (iVar5 = *(int *)(local_4 + 4) + -1, *(int *)(local_4 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0050e9f0();
    *puVar4 = &PTR_FUN_0061abf4;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_00555130(&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar5 = local_8[1], local_8[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_00477f50(s_League_ini_0064a080);
  FUN_00555190(&local_8);
  FUN_004780a0();
  FUN_00477f50(s_Championship_0064a070);
  piVar2 = (int *)FUN_00555330(&local_4,&local_8);
  if (*piVar2 != 0) {
    piVar1 = (int *)(*piVar2 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (param_1[0xb] != 0) {
    FUN_00401e50();
  }
  param_1[0xb] = *piVar2;
  if (local_4 != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  puVar4 = (undefined4 *)FUN_00423d90(8);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0050e9f0();
    *puVar4 = &PTR_FUN_0061abe8;
  }
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  local_8 = puVar4;
  FUN_00555130(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  FUN_00477f50(s_Championship_ini_0064a05c);
  FUN_00555190(&local_8);
  FUN_004780a0();
  return param_1;
}


