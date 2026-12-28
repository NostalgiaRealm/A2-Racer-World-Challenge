
/* ==== FUN_0050e837 @ 0050e837 ==== 
 * signature: undefined FUN_0050e837(void)
 * body: 0050e837-0050e83f
 */

undefined4 * __fastcall
FUN_0050e837(undefined4 param_1,char param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int unaff_ESI;
  int iVar6;
  int *unaff_EDI;
  char *pcStack00000010;
  undefined4 uStack00000014;
  undefined4 in_stack_00000018;
  undefined4 uStack0000001c;
  undefined4 *in_stack_00000020;
  int in_stack_00000024;
  
  puVar2 = in_stack_00000020;
  *(char *)(unaff_ESI + -0x33fe3870) = *(char *)(unaff_ESI + -0x33fe3870) + param_2;
  *unaff_EDI = unaff_ESI;
  uStack0000001c =
       CONCAT31((int3)((uint)in_stack_00000018 >> 8),
                (char)in_stack_00000018 + (char)in_stack_00000024);
  uStack00000014 = param_4;
  pcStack00000010 = (char *)0x50e020;
  FUN_004dcef0();
  pcStack00000010 = &DAT_0063937c;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  *puVar2 = &PTR_FUN_0061ac54;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = puVar2[3];
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    pcStack00000010 = (char *)0x50e082;
    FUN_004f4230();
  }
  puVar2[3] = *piVar3;
  if ((in_stack_00000024 != 0) &&
     (iVar6 = *(int *)(in_stack_00000024 + 4) + -1, *(int *)(in_stack_00000024 + 4) = iVar6,
     iVar6 == 0)) {
    pcStack00000010 = (char *)0x50e0a5;
    FUN_004f4230();
  }
  pcStack00000010 = (char *)0x50e0ae;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e0c5;
    FUN_004012b0();
    *puVar5 = &PTR_FUN_0061ac48;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if ((in_stack_00000020 != (undefined4 *)0x0) &&
     (iVar6 = in_stack_00000020[1], in_stack_00000020[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    pcStack00000010 = (char *)0x50e105;
    FUN_004f4230();
  }
  pcStack00000010 = s_Race_ini_0064a110;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e129;
  FUN_004780a0();
  pcStack00000010 = s_Track_00649834;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = puVar2[4];
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    pcStack00000010 = (char *)0x50e168;
    FUN_004f4230();
  }
  puVar2[4] = *piVar3;
  if ((in_stack_00000024 != 0) &&
     (iVar6 = *(int *)(in_stack_00000024 + 4) + -1, *(int *)(in_stack_00000024 + 4) = iVar6,
     iVar6 == 0)) {
    pcStack00000010 = (char *)0x50e18b;
    FUN_004f4230();
  }
  pcStack00000010 = (char *)0x50e194;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e1ab;
    FUN_004012b0();
    *puVar5 = &PTR_FUN_0061ac3c;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if ((in_stack_00000020 != (undefined4 *)0x0) &&
     (iVar6 = in_stack_00000020[1], in_stack_00000020[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    pcStack00000010 = (char *)0x50e1eb;
    FUN_004f4230();
  }
  pcStack00000010 = s_Track_ini_0064a104;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e20f;
  FUN_004780a0();
  pcStack00000010 = &DAT_006499f8;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = puVar2[5];
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    pcStack00000010 = (char *)0x50e24e;
    FUN_004f4230();
  }
  puVar2[5] = *piVar3;
  if ((in_stack_00000024 != 0) &&
     (iVar6 = *(int *)(in_stack_00000024 + 4) + -1, *(int *)(in_stack_00000024 + 4) = iVar6,
     iVar6 == 0)) {
    pcStack00000010 = (char *)0x50e271;
    FUN_004f4230();
  }
  pcStack00000010 = (char *)0x50e27a;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e291;
    FUN_0050e9f0();
    *puVar5 = &PTR_FUN_0061ac30;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if ((in_stack_00000020 != (undefined4 *)0x0) &&
     (iVar6 = in_stack_00000020[1], in_stack_00000020[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    pcStack00000010 = (char *)0x50e2d1;
    FUN_004f4230();
  }
  pcStack00000010 = s_Cars_ini_0064a0f8;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e2f5;
  FUN_004780a0();
  pcStack00000010 = s_Preset_0064a0f0;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = puVar2[6];
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    pcStack00000010 = (char *)0x50e334;
    FUN_004f4230();
  }
  puVar2[6] = *piVar3;
  if ((in_stack_00000024 != 0) &&
     (iVar6 = *(int *)(in_stack_00000024 + 4) + -1, *(int *)(in_stack_00000024 + 4) = iVar6,
     iVar6 == 0)) {
    pcStack00000010 = (char *)0x50e357;
    FUN_004f4230();
  }
  pcStack00000010 = (char *)0x50e360;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e377;
    FUN_0050e9f0();
    *puVar5 = &PTR_FUN_0061ac24;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if ((in_stack_00000020 != (undefined4 *)0x0) &&
     (iVar6 = in_stack_00000020[1], in_stack_00000020[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    pcStack00000010 = (char *)0x50e3b7;
    FUN_004f4230();
  }
  pcStack00000010 = s_Preset_ini_0064a0e4;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e3db;
  FUN_004780a0();
  pcStack00000010 = s_Controller_0064a0d8;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = puVar2[7];
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    pcStack00000010 = (char *)0x50e41a;
    FUN_004f4230();
  }
  puVar2[7] = *piVar3;
  if ((in_stack_00000024 != 0) &&
     (iVar6 = *(int *)(in_stack_00000024 + 4) + -1, *(int *)(in_stack_00000024 + 4) = iVar6,
     iVar6 == 0)) {
    pcStack00000010 = (char *)0x50e43d;
    FUN_004f4230();
  }
  pcStack00000010 = (char *)0x50e446;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e45d;
    FUN_0050e9f0();
    *puVar5 = &PTR_FUN_0061ac18;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if ((in_stack_00000020 != (undefined4 *)0x0) &&
     (iVar6 = in_stack_00000020[1], in_stack_00000020[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    pcStack00000010 = (char *)0x50e49d;
    FUN_004f4230();
  }
  pcStack00000010 = s_Controller_ini_0064a0c8;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e4c1;
  FUN_004780a0();
  pcStack00000010 = s_TrackBestLapTime_0064a0b4;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = puVar2[8];
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    pcStack00000010 = (char *)0x50e500;
    FUN_004f4230();
  }
  puVar2[8] = *piVar3;
  if ((in_stack_00000024 != 0) &&
     (iVar6 = *(int *)(in_stack_00000024 + 4) + -1, *(int *)(in_stack_00000024 + 4) = iVar6,
     iVar6 == 0)) {
    pcStack00000010 = (char *)0x50e523;
    FUN_004f4230();
  }
  pcStack00000010 = (char *)0x50e52c;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e543;
    FUN_0050e9f0();
    *puVar5 = &PTR_FUN_0061ac0c;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if ((in_stack_00000020 != (undefined4 *)0x0) &&
     (iVar6 = in_stack_00000020[1], in_stack_00000020[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    pcStack00000010 = (char *)0x50e583;
    FUN_004f4230();
  }
  pcStack00000010 = s_TrackBestLapTime_ini_0064a09c;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e5a7;
  FUN_004780a0();
  pcStack00000010 = s_LeagueRace_006499d4;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = puVar2[9];
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    pcStack00000010 = (char *)0x50e5e6;
    FUN_004f4230();
  }
  puVar2[9] = *piVar3;
  if ((in_stack_00000024 != 0) &&
     (iVar6 = *(int *)(in_stack_00000024 + 4) + -1, *(int *)(in_stack_00000024 + 4) = iVar6,
     iVar6 == 0)) {
    pcStack00000010 = (char *)0x50e609;
    FUN_004f4230();
  }
  pcStack00000010 = (char *)0x50e612;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e629;
    FUN_0050e9f0();
    *puVar5 = &PTR_FUN_0061ac00;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if ((in_stack_00000020 != (undefined4 *)0x0) &&
     (iVar6 = in_stack_00000020[1], in_stack_00000020[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    pcStack00000010 = (char *)0x50e669;
    FUN_004f4230();
  }
  pcStack00000010 = s_LeagueRace_ini_0064a08c;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e68d;
  FUN_004780a0();
  pcStack00000010 = s_League_00649960;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar6 = puVar2[10];
  if ((iVar6 != 0) && (iVar4 = *(int *)(iVar6 + 4) + -1, *(int *)(iVar6 + 4) = iVar4, iVar4 == 0)) {
    pcStack00000010 = (char *)0x50e6cc;
    FUN_004f4230();
  }
  puVar2[10] = *piVar3;
  if ((in_stack_00000024 != 0) &&
     (iVar6 = *(int *)(in_stack_00000024 + 4) + -1, *(int *)(in_stack_00000024 + 4) = iVar6,
     iVar6 == 0)) {
    pcStack00000010 = (char *)0x50e6ef;
    FUN_004f4230();
  }
  pcStack00000010 = (char *)0x50e6f8;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e70f;
    FUN_0050e9f0();
    *puVar5 = &PTR_FUN_0061abf4;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if ((in_stack_00000020 != (undefined4 *)0x0) &&
     (iVar6 = in_stack_00000020[1], in_stack_00000020[1] = iVar6 + -1, iVar6 + -1 == 0)) {
    pcStack00000010 = (char *)0x50e74f;
    FUN_004f4230();
  }
  pcStack00000010 = s_League_ini_0064a080;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e773;
  FUN_004780a0();
  pcStack00000010 = s_Championship_0064a070;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  piVar3 = (int *)FUN_00555330();
  if (*piVar3 != 0) {
    piVar1 = (int *)(*piVar3 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (puVar2[0xb] != 0) {
    pcStack00000010 = (char *)0x50e7a9;
    FUN_00401e50();
  }
  puVar2[0xb] = *piVar3;
  if (in_stack_00000024 != 0) {
    pcStack00000010 = (char *)0x50e7bb;
    FUN_00401e50();
  }
  pcStack00000010 = (char *)0x50e7c4;
  FUN_004780a0();
  pcStack00000010 = (char *)0x8;
  puVar5 = (undefined4 *)FUN_00423d90();
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    pcStack00000010 = (char *)0x50e7db;
    FUN_0050e9f0();
    *puVar5 = &PTR_FUN_0061abe8;
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  pcStack00000010 = (char *)&stack0x00000020;
  in_stack_00000020 = puVar5;
  FUN_00555130();
  if (in_stack_00000020 != (undefined4 *)0x0) {
    pcStack00000010 = (char *)0x50e80a;
    FUN_00401e50();
  }
  pcStack00000010 = s_Championship_ini_0064a05c;
  FUN_00477f50();
  pcStack00000010 = (char *)&stack0x00000020;
  FUN_00555190();
  pcStack00000010 = (char *)0x50e82e;
  FUN_004780a0();
  return puVar2;
}


