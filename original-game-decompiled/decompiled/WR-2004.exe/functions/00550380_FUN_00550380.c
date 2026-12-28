
/* ==== FUN_00550380 @ 00550380 ==== 
 * signature: undefined FUN_00550380(void)
 * body: 00550380-00550d5e
 */

/* WARNING: Removing unreachable block (ram,0x00550b51) */

undefined4 * __fastcall FUN_00550380(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00475d20(&DAT_00654ebc);
  FUN_004012b0();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(&local_c);
  FUN_004bdac0();
  *param_1 = &PTR_FUN_00608a78;
  FUN_00475e70();
  *param_1 = &PTR_FUN_006112d0;
  local_c = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = local_c == (undefined4 *)0x0;
  if (bVar5) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CurrentLap_00640288);
    FUN_004012b0();
    local_c[1] = 0;
    *local_c = &PTR_FUN_00608340;
    FUN_00475e60(&local_8);
    local_c[3] = 0;
    *local_c = &PTR_FUN_00608a70;
  }
  bVar5 = !bVar5;
  if (local_c != (undefined4 *)0x0) {
    local_c[1] = local_c[1] + 1;
  }
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if (bVar5) {
    FUN_00475e70();
  }
  bVar4 = !bVar5 && bVar5;
  local_8 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (local_8 == (undefined4 *)0x0) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_LapCount_0063b354);
    bVar4 = bVar4 | 2;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    local_8[3] = 1;
    *local_8 = &PTR_FUN_00608a70;
  }
  if (local_8 != (undefined4 *)0x0) {
    local_8[1] = local_8[1] + 1;
  }
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if ((bVar4 & 2) != 0) {
    bVar4 = bVar4 & 0xfd;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_LapLabel_0064027c);
    bVar4 = bVar4 | 4;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00608a70;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_8 = puVar1;
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if ((bVar4 & 4) != 0) {
    bVar4 = bVar4 & 0xfb;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_LapSlash_00640270);
    bVar4 = bVar4 | 8;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00608a70;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_8 = puVar1;
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if ((bVar4 & 8) != 0) {
    bVar4 = bVar4 & 0xf7;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_PositionCount_00640260);
    bVar4 = bVar4 | 0x10;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 4;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((bVar4 & 0x10) != 0) {
    bVar4 = bVar4 & 0xef;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CurrentPosition_00640250);
    bVar4 = bVar4 | 0x20;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 5;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((bVar4 & 0x20) != 0) {
    bVar4 = bVar4 & 0xdf;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_PositionLabel_00640240);
    bVar4 = bVar4 | 0x40;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 6;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((bVar4 & 0x40) != 0) {
    bVar4 = bVar4 & 0xbf;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_PositionSlash_00640230);
    bVar4 = bVar4 | 0x80;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 7;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((char)bVar4 < '\0') {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_AmountOfMoneyLabel_0064021c);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 8;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_AmountOfMoney_0064020c);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 9;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_SpeedText_00640200);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 10;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_SpeedTypeText_006401f0);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 0xb;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CurrentGear_006401e4);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 0xc;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CurrentTime_006401d8);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 0xd;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_CurrentTimeLabel_006401c4);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 0xe;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_LastTime_006401b8);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 0xf;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_LastTimeLabel_006401a8);
    uVar3 = FUN_0040e5d0(&local_8,0x10);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BestTime_0064019c);
    uVar3 = FUN_0040e5d0(&local_8,0x11);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BestTimeLabel_0064018c);
    uVar3 = FUN_0040e5d0(&local_8,0x12);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Remark_00640184);
    uVar3 = FUN_0040e5d0(&local_8,0x13);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_TurboText_00640178);
    uVar3 = FUN_0040e5d0(&local_8,0x14);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_DamageText_0064016c);
    uVar3 = FUN_0040e5d0(&local_8,0x15);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  return param_1;
}


