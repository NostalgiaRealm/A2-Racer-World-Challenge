
/* ==== FUN_00555d50 @ 00555d50 ==== 
 * signature: undefined FUN_00555d50(void)
 * body: 00555d50-00556730
 */

undefined4 * __fastcall FUN_00555d50(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477f50(&DAT_006633a4);
  FUN_00405620();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(&local_c);
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061d1f4;
  local_c = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = local_c == (undefined4 *)0x0;
  if (bVar4) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CurrentLap_0064e888);
    FUN_00405620();
    local_c[1] = 0;
    *local_c = &PTR_FUN_00614340;
    FUN_00478090(&local_8);
    local_c[3] = 0;
    *local_c = &PTR_FUN_00614a64;
  }
  if (local_c != (undefined4 *)0x0) {
    local_c[1] = local_c[1] + 1;
  }
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  local_8 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = local_8 == (undefined4 *)0x0;
  if (bVar4) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_LapCount_0064981c);
    FUN_004012b0();
    FUN_00478090(&local_c);
    local_8[3] = 1;
    *local_8 = &PTR_FUN_00614a64;
  }
  if (local_8 != (undefined4 *)0x0) {
    local_8[1] = local_8[1] + 1;
  }
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_LapLabel_0064e87c);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00614a64;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_8 = puVar1;
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_LapSlash_0064e870);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00614a64;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_8 = puVar1;
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_PositionCount_0064e860);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 4;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CurrentPosition_0064e850);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 5;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_PositionLabel_0064e840);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 6;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_PositionSlash_0064e830);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 7;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_AmountOfMoneyLabel_0064e81c);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 8;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_AmountOfMoney_0064e80c);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 9;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_SpeedText_0064e800);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 10;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_SpeedTypeText_0064e7f0);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 0xb;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CurrentGear_0064e7e4);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 0xc;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CurrentTime_0064e7d8);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 0xd;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_CurrentTimeLabel_0064e7c4);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 0xe;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_LastTime_0064e7b8);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 0xf;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_LastTimeLabel_0064e7a8);
    uVar3 = FUN_0040e7f0(&local_8,0x10);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_BestTime_0064e79c);
    uVar3 = FUN_0040e7f0(&local_8,0x11);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_BestTimeLabel_0064e78c);
    uVar3 = FUN_0040e7f0(&local_8,0x12);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Remark_0064e784);
    uVar3 = FUN_0040e7f0(&local_8,0x13);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_TurboText_0064e778);
    uVar3 = FUN_0040e7f0(&local_8,0x14);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_DamageText_0064e76c);
    uVar3 = FUN_0040e7f0(&local_8,0x15);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  return param_1;
}


