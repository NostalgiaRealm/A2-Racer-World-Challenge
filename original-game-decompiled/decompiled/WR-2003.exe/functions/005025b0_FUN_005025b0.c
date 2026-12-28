
/* ==== FUN_005025b0 @ 005025b0 ==== 
 * signature: undefined FUN_005025b0(void)
 * body: 005025b0-00502bfb
 */

undefined4 * __fastcall FUN_005025b0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477f50(s_TMouseID_00648fec);
  FUN_00405620();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(&local_c);
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061a774;
  local_c = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = local_c == (undefined4 *)0x0;
  if (bVar4) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_X_POS_00648fe4);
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
    FUN_00477f50(s_Y_POS_00648fdc);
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
    FUN_00477f50(s_X_MOVE_00648fd4);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 2;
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
    FUN_00477f50(s_Y_MOVE_00648fcc);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 3;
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
    FUN_00477f50(s_BUTTON1_00648fc4);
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
    FUN_00477f50(s_BUTTON2_00648fbc);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 5;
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
    FUN_00477f50(s_BUTTON3_00648fb4);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 6;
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
    FUN_00477f50(s_BUTTON4_00648fac);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 7;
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
    FUN_00477f50(s_WHEEL_UP_00648fa0);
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
    FUN_00477f50(s_WHEEL_DO_00648f94);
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
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(&DAT_00648f8c);
    uVar3 = FUN_0040e7f0(&local_8,10);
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
    FUN_00477f50(s_RIGHT_00648f84);
    uVar3 = FUN_0040e7f0(&local_8,0xb);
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
    FUN_00477f50(&DAT_00648f7c);
    uVar3 = FUN_0040e7f0(&local_8,0xc);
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
    FUN_00477f50(&DAT_00648f78);
    uVar3 = FUN_0040e7f0(&local_8,0xd);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  return param_1;
}


