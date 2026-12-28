
/* ==== FUN_00502c00 @ 00502c00 ==== 
 * signature: undefined FUN_00502c00(void)
 * body: 00502c00-00503ae7
 */

undefined4 * __fastcall FUN_00502c00(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_c = (undefined4 *)0x0;
  local_4 = 0;
  local_8 = param_1;
  FUN_00477f50(s_TJoystickID_00649128);
  FUN_00405620();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(&local_10);
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061a77c;
  local_10 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = local_10 == (undefined4 *)0x0;
  if (bVar5) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_X_AXIS_00649120);
    FUN_00405620();
    local_10[1] = 0;
    *local_10 = &PTR_FUN_00614340;
    FUN_00478090(&local_c);
    local_10[3] = 0;
    *local_10 = &PTR_FUN_00614a64;
  }
  if (local_10 != (undefined4 *)0x0) {
    local_10[1] = local_10[1] + 1;
  }
  FUN_0041ba10(&local_10);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Y_AXIS_00649118);
    FUN_00405620();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00614340;
    FUN_00478090(&local_10);
    puVar1[3] = 1;
    *puVar1 = &PTR_FUN_00614a64;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Z_AXIS_00649110);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00614a64;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(&DAT_00648f8c);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00614a64;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_RIGHT_00648f84);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 4;
    *puVar1 = &PTR_FUN_00614a64;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(&DAT_00648f78);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 5;
    *puVar1 = &PTR_FUN_00614a64;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(&DAT_00648f7c);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 6;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON1_00648fc4);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 7;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON2_00648fbc);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 8;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON3_00648fb4);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 9;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON4_00648fac);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 10;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON5_00649108);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0xb;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e50();
  }
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON6_00649100);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0xc;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON7_006490f8);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0xd;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON8_006490f0);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0xe;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON9_006490e8);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0xf;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON10_006490dc);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0x10;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON11_006490d0);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0x11;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON12_006490c4);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0x12;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON13_006490b8);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0x13;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON14_006490ac);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0x14;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON15_006490a0);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0x15;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON16_00649094);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0x16;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_BUTTON17_00649088);
    FUN_004012b0();
    FUN_00478090(&local_10);
    puVar1[3] = 0x17;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar5) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_BUTTON18_0064907c);
    uVar3 = FUN_0040e7f0(&local_c,0x18);
  }
  puVar1 = local_8;
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_BUTTON19_00649070);
    uVar3 = FUN_0040e7f0(&local_c,0x19);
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
    FUN_00477f50(s_BUTTON20_00649064);
    uVar3 = FUN_0040e7f0(&local_c,0x1a);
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
    FUN_00477f50(s_BUTTON21_00649058);
    uVar3 = FUN_0040e7f0(&local_c,0x1b);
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
    FUN_00477f50(s_BUTTON22_0064904c);
    uVar3 = FUN_0040e7f0(&local_c,0x1c);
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
    FUN_00477f50(s_BUTTON23_00649040);
    uVar3 = FUN_0040e7f0(&local_c,0x1d);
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
    FUN_00477f50(s_BUTTON24_00649034);
    uVar3 = FUN_0040e7f0(&local_c,0x1e);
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
    FUN_00477f50(s_BUTTON25_00649028);
    uVar3 = FUN_0040e7f0(&local_c,0x1f);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
    bVar4 = (byte)local_4;
  }
  else {
    FUN_00477f50(s_BUTTON26_0064901c);
    uVar3 = FUN_0040e7f0(&local_c,0x20);
    bVar4 = 1;
  }
  FUN_0040e9a0(uVar3);
  if ((bVar4 & 1) != 0) {
    FUN_004780a0();
  }
  return puVar1;
}


