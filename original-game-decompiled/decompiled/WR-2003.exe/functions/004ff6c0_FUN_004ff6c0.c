
/* ==== FUN_004ff6c0 @ 004ff6c0 ==== 
 * signature: undefined FUN_004ff6c0(void)
 * body: 004ff6c0-005025af
 */

undefined4 * __fastcall FUN_004ff6c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 *local_18;
  undefined4 *local_14;
  uint local_10;
  uint local_c;
  undefined4 *local_8;
  uint local_4;
  
  local_10 = 0;
  local_c = 0;
  local_4 = 0;
  local_8 = param_1;
  FUN_00477f50(s_TKeyboardID_00648f4c);
  FUN_00405620();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(&local_18);
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061a76c;
  local_18 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = local_18 == (undefined4 *)0x0;
  if (bVar6) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_ESC_00648f40);
    FUN_00405620();
    local_18[1] = 0;
    *local_18 = &PTR_FUN_00614340;
    FUN_00478090(&local_14);
    local_18[3] = 0;
    *local_18 = &PTR_FUN_00614a64;
  }
  if (local_18 != (undefined4 *)0x0) {
    local_18[1] = local_18[1] + 1;
  }
  FUN_0041ba10(&local_18);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  local_14 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = local_14 == (undefined4 *)0x0;
  if (bVar6) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_1_00648f38);
    FUN_00405620();
    local_14[1] = 0;
    *local_14 = &PTR_FUN_00614340;
    FUN_00478090(&local_18);
    local_14[3] = 1;
    *local_14 = &PTR_FUN_00614a64;
  }
  if (local_14 != (undefined4 *)0x0) {
    local_14[1] = local_14[1] + 1;
  }
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_2_00648f30);
    FUN_00405620();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00614340;
    FUN_00478090(&local_18);
    puVar2[3] = 2;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_3_00648f28);
    FUN_00405620();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00614340;
    FUN_00478090(&local_18);
    puVar2[3] = 3;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_4_00648f20);
    FUN_00405620();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00614340;
    FUN_00478090(&local_18);
    puVar2[3] = 4;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_5_00648f18);
    FUN_00405620();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00614340;
    FUN_00478090(&local_18);
    puVar2[3] = 5;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_6_00648f10);
    FUN_00405620();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00614340;
    FUN_00478090(&local_18);
    puVar2[3] = 6;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_7_00648f08);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 7;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_8_00648f00);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 8;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_9_00648ef8);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 9;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_0_00648ef0);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 10;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_MINUS_00648ee4);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0xb;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_EQUALS_00648ed8);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0xc;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_BACK_00648ecc);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0xd;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_TAB_00648ec0);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0xe;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_Q_00648eb8);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0xf;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_W_00648eb0);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x10;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_E_00648ea8);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x11;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_R_00648ea0);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x12;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_T_00648e98);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x13;
    *puVar2 = &PTR_FUN_00614a64;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_Y_00648e90);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x14;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_U_00648e88);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x15;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_I_00648e80);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x16;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_O_00648e78);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x17;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_P_00648e70);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x18;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_LBRACKET_00648e60);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x19;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_RBRACKET_00648e50);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x1a;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_RETURN_00648e44);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x1b;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_LCONTROL_00648e34);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x1c;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_A_00648e2c);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x1d;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_S_00648e24);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x1e;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  bVar6 = puVar2 == (undefined4 *)0x0;
  if (bVar6) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_D_00648e1c);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x1f;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar6) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    uVar5 = local_10;
  }
  else {
    FUN_00477f50(s_KEYB_F_00648e14);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x20;
    *puVar2 = &PTR_FUN_00614a64;
    uVar5 = 1;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if ((uVar5 & 1) != 0) {
    uVar5 = uVar5 & 0xfffffffe;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_G_00648e0c);
    uVar5 = uVar5 | 2;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x21;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_H_00648e04);
    uVar5 = uVar5 | 4;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x22;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_J_00648dfc);
    uVar5 = uVar5 | 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x23;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_K_00648df4);
    uVar5 = uVar5 | 0x10;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x24;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_L_00648dec);
    uVar5 = uVar5 | 0x20;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x25;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_SEMICOLON_00648ddc);
    uVar5 = uVar5 | 0x40;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x26;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_APOSTROPH_00648dcc);
    uVar5 = uVar5 | 0x80;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x27;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x80) != 0) {
    uVar5 = uVar5 & 0xffffff00;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_TILDE_00648dc0);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 1) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x28;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x100) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xfffffe) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_LSHIFT_00648db4);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 2) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x29;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x200) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xfffffd) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_BACKSLASH_00648da4);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 4) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x2a;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x400) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xfffffb) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_Z_00648d9c);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 8) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x2b;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x800) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xfffff7) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_X_00648d94);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 0x10) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x2c;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x1000) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xffffef) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_C_00648d8c);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 0x20) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x2d;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x2000) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xffffdf) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_V_00648d84);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 0x40) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x2e;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x4000) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xffffbf) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_B_00648d7c);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 0x80) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x2f;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x8000) != 0) {
    uVar5 = uVar5 & 0xffff0000;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_N_00648d74);
    uVar5 = uVar5 | 0x10000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x30;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x10000) != 0) {
    uVar5 = uVar5 & 0xfffeffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_M_00648d6c);
    uVar5 = uVar5 | 0x20000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x31;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x20000) != 0) {
    uVar5 = uVar5 & 0xfffdffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_COMMA_00648d60);
    uVar5 = uVar5 | 0x40000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x32;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x40000) != 0) {
    uVar5 = uVar5 & 0xfffbffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_PERIOD_00648d54);
    uVar5 = uVar5 | 0x80000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x33;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x80000) != 0) {
    uVar5 = uVar5 & 0xfff7ffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_SLASH_00648d48);
    uVar5 = uVar5 | 0x100000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x34;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x100000) != 0) {
    uVar5 = uVar5 & 0xffefffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_RSHIFT_00648d3c);
    uVar5 = uVar5 | 0x200000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x35;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x200000) != 0) {
    uVar5 = uVar5 & 0xffdfffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_MULTIPLY_00648d2c);
    uVar5 = uVar5 | 0x400000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x36;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x400000) != 0) {
    uVar5 = uVar5 & 0xffbfffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_LALT_00648d20);
    uVar5 = uVar5 | 0x800000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x37;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x800000) != 0) {
    uVar5 = uVar5 & 0xff7fffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_SPACE_00648d14);
    uVar5 = uVar5 | 0x1000000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x38;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x1000000) != 0) {
    uVar5 = uVar5 & 0xfeffffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_CAPITAL_00648d04);
    uVar5 = uVar5 | 0x2000000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x39;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x2000000) != 0) {
    uVar5 = uVar5 & 0xfdffffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F1_00648cfc);
    uVar5 = uVar5 | 0x4000000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x3a;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x4000000) != 0) {
    uVar5 = uVar5 & 0xfbffffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F2_00648cf4);
    uVar5 = uVar5 | 0x8000000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x3b;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x8000000) != 0) {
    uVar5 = uVar5 & 0xf7ffffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F3_00648cec);
    uVar5 = uVar5 | 0x10000000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x3c;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x10000000) != 0) {
    uVar5 = uVar5 & 0xefffffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F4_00648ce4);
    uVar5 = uVar5 | 0x20000000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x3d;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x20000000) != 0) {
    uVar5 = uVar5 & 0xdfffffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F5_00648cdc);
    uVar5 = uVar5 | 0x40000000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x3e;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x40000000) != 0) {
    uVar5 = uVar5 & 0xbfffffff;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F6_00648cd4);
    uVar5 = uVar5 | 0x80000000;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x3f;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x80000000) != 0) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    uVar5 = local_c;
  }
  else {
    FUN_00477f50(s_KEYB_F7_00648ccc);
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x40;
    *puVar2 = &PTR_FUN_00614a64;
    uVar5 = 1;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 1) != 0) {
    uVar5 = uVar5 & 0xfffffffe;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F8_00648cc4);
    uVar5 = uVar5 | 2;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x41;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F9_00648cbc);
    uVar5 = uVar5 | 4;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x42;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_F10_00648cb0);
    uVar5 = uVar5 | 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x43;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMLOCK_00648ca0);
    uVar5 = uVar5 | 0x10;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x44;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_SCROLL_00648c94);
    uVar5 = uVar5 | 0x20;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x45;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD7_00648c84);
    uVar5 = uVar5 | 0x40;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x46;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD8_00648c74);
    uVar5 = uVar5 | 0x80;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x47;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x80) != 0) {
    uVar5 = uVar5 & 0xffffff00;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD9_00648c64);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 1) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x48;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x100) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xfffffe) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_SUBTRACT_00648c54);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 2) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x49;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x200) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xfffffd) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD4_00648c44);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 4) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x4a;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x400) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xfffffb) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD5_00648c34);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 8) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x4b;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x800) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xfffff7) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD6_00648c24);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 0x10) << 8;
    FUN_004012b0();
    FUN_00478090(&local_18);
    puVar2[3] = 0x4c;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&local_14);
  FUN_0041bad0();
  if ((uVar5 & 0x1000) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xffffef) << 8;
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_KEYB_ADD_00648c18);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 0x20) << 8;
    FUN_004012b0();
    FUN_00478090(&local_14);
    puVar2[3] = 0x4d;
    *puVar2 = &PTR_FUN_00614a64;
  }
  puVar1 = local_8;
  FUN_0040e9a0(puVar2);
  if ((uVar5 & 0x2000) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xffffdf) << 8;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD1_00648c08);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 0x40) << 8;
    uVar4 = FUN_0040e7f0(&local_14,0x4e);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x4000) != 0) {
    uVar5 = (uint)((uint3)(uVar5 >> 8) & 0xffffbf) << 8;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD2_00648bf8);
    uVar5 = (uint)(uint3)((uint3)(uVar5 >> 8) | 0x80) << 8;
    uVar4 = FUN_0040e7f0(&local_14,0x4f);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x8000) != 0) {
    uVar5 = uVar5 & 0xffff0000;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD3_00648be8);
    uVar5 = uVar5 | 0x10000;
    uVar4 = FUN_0040e7f0(&local_14,0x50);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x10000) != 0) {
    uVar5 = uVar5 & 0xfffeffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_NUMPAD0_00648bd8);
    uVar5 = uVar5 | 0x20000;
    uVar4 = FUN_0040e7f0(&local_14,0x51);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x20000) != 0) {
    uVar5 = uVar5 & 0xfffdffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_DECIMAL_00648bc8);
    uVar5 = uVar5 | 0x40000;
    uVar4 = FUN_0040e7f0(&local_14,0x52);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x40000) != 0) {
    uVar5 = uVar5 & 0xfffbffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_F11_00648bbc);
    uVar5 = uVar5 | 0x80000;
    uVar4 = FUN_0040e7f0(&local_14,0x53);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x80000) != 0) {
    uVar5 = uVar5 & 0xfff7ffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_F12_00648bb0);
    uVar5 = uVar5 | 0x100000;
    uVar4 = FUN_0040e7f0(&local_14,0x54);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x100000) != 0) {
    uVar5 = uVar5 & 0xffefffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_F13_00648ba4);
    uVar5 = uVar5 | 0x200000;
    uVar4 = FUN_0040e7f0(&local_14,0x55);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x200000) != 0) {
    uVar5 = uVar5 & 0xffdfffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_F14_00648b98);
    uVar5 = uVar5 | 0x400000;
    uVar4 = FUN_0040e7f0(&local_14,0x56);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x400000) != 0) {
    uVar5 = uVar5 & 0xffbfffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_F15_00648b8c);
    uVar5 = uVar5 | 0x800000;
    uVar4 = FUN_0040e7f0(&local_14,0x57);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x800000) != 0) {
    uVar5 = uVar5 & 0xff7fffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_ENTER_00648b80);
    uVar5 = uVar5 | 0x1000000;
    uVar4 = FUN_0040e7f0(&local_14,0x58);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x1000000) != 0) {
    uVar5 = uVar5 & 0xfeffffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_RCONTROL_00648b70);
    uVar5 = uVar5 | 0x2000000;
    uVar4 = FUN_0040e7f0(&local_14,0x59);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x2000000) != 0) {
    uVar5 = uVar5 & 0xfdffffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_DIVIDE_00648b64);
    uVar5 = uVar5 | 0x4000000;
    uVar4 = FUN_0040e7f0(&local_14,0x5a);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x4000000) != 0) {
    uVar5 = uVar5 & 0xfbffffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_SYSRQ_00648b58);
    uVar5 = uVar5 | 0x8000000;
    uVar4 = FUN_0040e7f0(&local_14,0x5b);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x8000000) != 0) {
    uVar5 = uVar5 & 0xf7ffffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_RALT_00648b4c);
    uVar5 = uVar5 | 0x10000000;
    uVar4 = FUN_0040e7f0(&local_14,0x5c);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x10000000) != 0) {
    uVar5 = uVar5 & 0xefffffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_HOME_00648b40);
    uVar5 = uVar5 | 0x20000000;
    uVar4 = FUN_0040e7f0(&local_14,0x5d);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x20000000) != 0) {
    uVar5 = uVar5 & 0xdfffffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_UP_00648b38);
    uVar5 = uVar5 | 0x40000000;
    uVar4 = FUN_0040e7f0(&local_14,0x5e);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x40000000) != 0) {
    uVar5 = uVar5 & 0xbfffffff;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_PRIOR_00648b2c);
    uVar5 = uVar5 | 0x80000000;
    uVar4 = FUN_0040e7f0(&local_14,0x5f);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x80000000) != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
    uVar5 = local_4;
  }
  else {
    FUN_00477f50(s_KEYB_LEFT_00648b20);
    uVar4 = FUN_0040e7f0(&local_14,0x60);
    uVar5 = 1;
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 1) != 0) {
    uVar5 = uVar5 & 0xfffffffe;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_RIGHT_00648b14);
    uVar5 = uVar5 | 2;
    uVar4 = FUN_0040e7f0(&local_14,0x61);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_END_00648b08);
    uVar5 = uVar5 | 4;
    uVar4 = FUN_0040e7f0(&local_14,0x62);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_DOWN_00648afc);
    uVar5 = uVar5 | 8;
    uVar4 = FUN_0040e7f0(&local_14,99);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_NEXT_00648af0);
    uVar5 = uVar5 | 0x10;
    uVar4 = FUN_0040e7f0(&local_14,100);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_INSERT_00648ae4);
    uVar5 = uVar5 | 0x20;
    uVar4 = FUN_0040e7f0(&local_14,0x65);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_DELETE_00648ad8);
    uVar5 = uVar5 | 0x40;
    uVar4 = FUN_0040e7f0(&local_14,0x66);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_LWIN_00648acc);
    uVar5 = uVar5 | 0x80;
    uVar4 = FUN_0040e7f0(&local_14,0x67);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x80) != 0) {
    uVar5 = uVar5 & 0xffffff00;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_RWIN_00648ac0);
    uVar5 = (uint)(byte)((byte)(uVar5 >> 8) | 1) << 8;
    uVar4 = FUN_0040e7f0(&local_14,0x68);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x100) != 0) {
    uVar5 = (uint)((byte)(uVar5 >> 8) & 0xfe) << 8;
    FUN_004780a0();
  }
  iVar3 = FUN_00423d90(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_KEYB_APPS_00648ab4);
    uVar5 = (uint)(byte)((byte)(uVar5 >> 8) | 2) << 8;
    uVar4 = FUN_0040e7f0(&local_14,0x69);
  }
  FUN_0040e9a0(uVar4);
  if ((uVar5 & 0x200) != 0) {
    FUN_004780a0();
  }
  return puVar1;
}


