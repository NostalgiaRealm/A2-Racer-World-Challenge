
/* ==== FUN_004fac00 @ 004fac00 ==== 
 * signature: undefined FUN_004fac00(void)
 * body: 004fac00-004fdadc
 */

undefined4 * __fastcall FUN_004fac00(undefined4 *param_1)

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
  FUN_00475d20(s_TKeyboardID_0063aab8);
  FUN_004012b0();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(&local_18);
  FUN_004bdac0();
  *param_1 = &PTR_FUN_00608a78;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060e794;
  local_18 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar6 = local_18 == (undefined4 *)0x0;
  if (bVar6) {
    local_18 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_ESC_0063aaac);
    FUN_004012b0();
    local_18[1] = 0;
    *local_18 = &PTR_FUN_00608340;
    FUN_00475e60(&local_14);
    local_18[3] = 0;
    *local_18 = &PTR_FUN_00608a70;
  }
  bVar6 = !bVar6;
  uVar5 = (uint)bVar6;
  if (local_18 != (undefined4 *)0x0) {
    local_18[1] = local_18[1] + 1;
  }
  FUN_0041b4b0(&local_18);
  FUN_0041b5d0();
  if (bVar6) {
    uVar5 = 0;
    FUN_00475e70();
  }
  local_14 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (local_14 == (undefined4 *)0x0) {
    local_14 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_1_0063aaa4);
    uVar5 = uVar5 | 2;
    FUN_004012b0();
    local_14[1] = 0;
    *local_14 = &PTR_FUN_00608340;
    FUN_00475e60(&local_18);
    local_14[3] = 1;
    *local_14 = &PTR_FUN_00608a70;
  }
  if (local_14 != (undefined4 *)0x0) {
    local_14[1] = local_14[1] + 1;
  }
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_2_0063aa9c);
    uVar5 = uVar5 | 4;
    FUN_004012b0();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00608340;
    FUN_00475e60(&local_18);
    puVar2[3] = 2;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_3_0063aa94);
    uVar5 = uVar5 | 8;
    FUN_004012b0();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00608340;
    FUN_00475e60(&local_18);
    puVar2[3] = 3;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_4_0063aa8c);
    uVar5 = uVar5 | 0x10;
    FUN_004012b0();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00608340;
    FUN_00475e60(&local_18);
    puVar2[3] = 4;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_5_0063aa84);
    uVar5 = uVar5 | 0x20;
    FUN_004012b0();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00608340;
    FUN_00475e60(&local_18);
    puVar2[3] = 5;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_6_0063aa7c);
    uVar5 = uVar5 | 0x40;
    FUN_004012b0();
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_00608340;
    FUN_00475e60(&local_18);
    puVar2[3] = 6;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_7_0063aa74);
    uVar5 = uVar5 | 0x80;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 7;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((char)uVar5 < '\0') {
    uVar5 = uVar5 & 0xffffff7f;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_8_0063aa6c);
    uVar5 = uVar5 | 0x100;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 8;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x100) != 0) {
    uVar5 = uVar5 & 0xfffffeff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_9_0063aa64);
    uVar5 = uVar5 | 0x200;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 9;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x200) != 0) {
    uVar5 = uVar5 & 0xfffffdff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_0_0063aa5c);
    uVar5 = uVar5 | 0x400;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 10;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x400) != 0) {
    uVar5 = uVar5 & 0xfffffbff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_MINUS_0063aa50);
    uVar5 = uVar5 | 0x800;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0xb;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x800) != 0) {
    uVar5 = uVar5 & 0xfffff7ff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_EQUALS_0063aa44);
    uVar5 = uVar5 | 0x1000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0xc;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x1000) != 0) {
    uVar5 = uVar5 & 0xffffefff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_BACK_0063aa38);
    uVar5 = uVar5 | 0x2000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0xd;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x2000) != 0) {
    uVar5 = uVar5 & 0xffffdfff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_TAB_0063aa2c);
    uVar5 = uVar5 | 0x4000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0xe;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x4000) != 0) {
    uVar5 = uVar5 & 0xffffbfff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_Q_0063aa24);
    uVar5 = uVar5 | 0x8000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0xf;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((char)(uVar5 >> 8) < '\0') {
    uVar5 = uVar5 & 0xffff7fff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_W_0063aa1c);
    uVar5 = uVar5 | 0x10000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x10;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x10000) != 0) {
    uVar5 = uVar5 & 0xfffeffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_E_0063aa14);
    uVar5 = uVar5 | 0x20000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x11;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x20000) != 0) {
    uVar5 = uVar5 & 0xfffdffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_R_0063aa0c);
    uVar5 = uVar5 | 0x40000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x12;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x40000) != 0) {
    uVar5 = uVar5 & 0xfffbffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_T_0063aa04);
    uVar5 = uVar5 | 0x80000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x13;
    *puVar2 = &PTR_FUN_00608a70;
  }
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  local_14 = puVar2;
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x80000) != 0) {
    uVar5 = uVar5 & 0xfff7ffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_Y_0063a9fc);
    uVar5 = uVar5 | 0x100000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x14;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x100000) != 0) {
    uVar5 = uVar5 & 0xffefffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_U_0063a9f4);
    uVar5 = uVar5 | 0x200000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x15;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x200000) != 0) {
    uVar5 = uVar5 & 0xffdfffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_I_0063a9ec);
    uVar5 = uVar5 | 0x400000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x16;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x400000) != 0) {
    uVar5 = uVar5 & 0xffbfffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_O_0063a9e4);
    uVar5 = uVar5 | 0x800000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x17;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x800000) != 0) {
    uVar5 = uVar5 & 0xff7fffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_P_0063a9dc);
    uVar5 = uVar5 | 0x1000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x18;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x1000000) != 0) {
    uVar5 = uVar5 & 0xfeffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_LBRACKET_0063a9cc);
    uVar5 = uVar5 | 0x2000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x19;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x2000000) != 0) {
    uVar5 = uVar5 & 0xfdffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_RBRACKET_0063a9bc);
    uVar5 = uVar5 | 0x4000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x1a;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x4000000) != 0) {
    uVar5 = uVar5 & 0xfbffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_RETURN_0063a9b0);
    uVar5 = uVar5 | 0x8000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x1b;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x8000000) != 0) {
    uVar5 = uVar5 & 0xf7ffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_LCONTROL_0063a9a0);
    uVar5 = uVar5 | 0x10000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x1c;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x10000000) != 0) {
    uVar5 = uVar5 & 0xefffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_A_0063a998);
    uVar5 = uVar5 | 0x20000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x1d;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x20000000) != 0) {
    uVar5 = uVar5 & 0xdfffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_S_0063a990);
    uVar5 = uVar5 | 0x40000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x1e;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x40000000) != 0) {
    uVar5 = uVar5 & 0xbfffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_D_0063a988);
    uVar5 = uVar5 | 0x80000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x1f;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((int)uVar5 < 0) {
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    uVar5 = local_10;
  }
  else {
    FUN_00475d20(s_KEYB_F_0063a980);
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x20;
    *puVar2 = &PTR_FUN_00608a70;
    uVar5 = 1;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 1) != 0) {
    uVar5 = uVar5 & 0xfffffffe;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_G_0063a978);
    uVar5 = uVar5 | 2;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x21;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_H_0063a970);
    uVar5 = uVar5 | 4;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x22;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_J_0063a968);
    uVar5 = uVar5 | 8;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x23;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_K_0063a960);
    uVar5 = uVar5 | 0x10;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x24;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_L_0063a958);
    uVar5 = uVar5 | 0x20;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x25;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_SEMICOLON_0063a948);
    uVar5 = uVar5 | 0x40;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x26;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  if (local_14 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_APOSTROPH_0063a938);
    uVar5 = uVar5 | 0x80;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x27;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((char)uVar5 < '\0') {
    uVar5 = uVar5 & 0xffffff7f;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_TILDE_0063a92c);
    uVar5 = uVar5 | 0x100;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x28;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x100) != 0) {
    uVar5 = uVar5 & 0xfffffeff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_LSHIFT_0063a920);
    uVar5 = uVar5 | 0x200;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x29;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x200) != 0) {
    uVar5 = uVar5 & 0xfffffdff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_BACKSLASH_0063a910);
    uVar5 = uVar5 | 0x400;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x2a;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x400) != 0) {
    uVar5 = uVar5 & 0xfffffbff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_Z_0063a908);
    uVar5 = uVar5 | 0x800;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x2b;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x800) != 0) {
    uVar5 = uVar5 & 0xfffff7ff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_X_0063a900);
    uVar5 = uVar5 | 0x1000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x2c;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x1000) != 0) {
    uVar5 = uVar5 & 0xffffefff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_C_0063a8f8);
    uVar5 = uVar5 | 0x2000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x2d;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x2000) != 0) {
    uVar5 = uVar5 & 0xffffdfff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_V_0063a8f0);
    uVar5 = uVar5 | 0x4000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x2e;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x4000) != 0) {
    uVar5 = uVar5 & 0xffffbfff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_B_0063a8e8);
    uVar5 = uVar5 | 0x8000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x2f;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((char)(uVar5 >> 8) < '\0') {
    uVar5 = uVar5 & 0xffff7fff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_N_0063a8e0);
    uVar5 = uVar5 | 0x10000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x30;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x10000) != 0) {
    uVar5 = uVar5 & 0xfffeffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_M_0063a8d8);
    uVar5 = uVar5 | 0x20000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x31;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x20000) != 0) {
    uVar5 = uVar5 & 0xfffdffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_COMMA_0063a8cc);
    uVar5 = uVar5 | 0x40000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x32;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x40000) != 0) {
    uVar5 = uVar5 & 0xfffbffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_PERIOD_0063a8c0);
    uVar5 = uVar5 | 0x80000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x33;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x80000) != 0) {
    uVar5 = uVar5 & 0xfff7ffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_SLASH_0063a8b4);
    uVar5 = uVar5 | 0x100000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x34;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x100000) != 0) {
    uVar5 = uVar5 & 0xffefffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_RSHIFT_0063a8a8);
    uVar5 = uVar5 | 0x200000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x35;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x200000) != 0) {
    uVar5 = uVar5 & 0xffdfffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_MULTIPLY_0063a898);
    uVar5 = uVar5 | 0x400000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x36;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x400000) != 0) {
    uVar5 = uVar5 & 0xffbfffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_LALT_0063a88c);
    uVar5 = uVar5 | 0x800000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x37;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x800000) != 0) {
    uVar5 = uVar5 & 0xff7fffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_SPACE_0063a880);
    uVar5 = uVar5 | 0x1000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x38;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x1000000) != 0) {
    uVar5 = uVar5 & 0xfeffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_CAPITAL_0063a870);
    uVar5 = uVar5 | 0x2000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x39;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x2000000) != 0) {
    uVar5 = uVar5 & 0xfdffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F1_0063a868);
    uVar5 = uVar5 | 0x4000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x3a;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x4000000) != 0) {
    uVar5 = uVar5 & 0xfbffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F2_0063a860);
    uVar5 = uVar5 | 0x8000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x3b;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x8000000) != 0) {
    uVar5 = uVar5 & 0xf7ffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F3_0063a858);
    uVar5 = uVar5 | 0x10000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x3c;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x10000000) != 0) {
    uVar5 = uVar5 & 0xefffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F4_0063a850);
    uVar5 = uVar5 | 0x20000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x3d;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x20000000) != 0) {
    uVar5 = uVar5 & 0xdfffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F5_0063a848);
    uVar5 = uVar5 | 0x40000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x3e;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x40000000) != 0) {
    uVar5 = uVar5 & 0xbfffffff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F6_0063a840);
    uVar5 = uVar5 | 0x80000000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x3f;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((int)uVar5 < 0) {
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    uVar5 = local_c;
  }
  else {
    FUN_00475d20(s_KEYB_F7_0063a838);
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x40;
    *puVar2 = &PTR_FUN_00608a70;
    uVar5 = 1;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 1) != 0) {
    uVar5 = uVar5 & 0xfffffffe;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F8_0063a830);
    uVar5 = uVar5 | 2;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x41;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F9_0063a828);
    uVar5 = uVar5 | 4;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x42;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_F10_0063a81c);
    uVar5 = uVar5 | 8;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x43;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMLOCK_0063a80c);
    uVar5 = uVar5 | 0x10;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x44;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_SCROLL_0063a800);
    uVar5 = uVar5 | 0x20;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x45;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD7_0063a7f0);
    uVar5 = uVar5 | 0x40;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x46;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD8_0063a7e0);
    uVar5 = uVar5 | 0x80;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x47;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((char)uVar5 < '\0') {
    uVar5 = uVar5 & 0xffffff7f;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD9_0063a7d0);
    uVar5 = uVar5 | 0x100;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x48;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x100) != 0) {
    uVar5 = uVar5 & 0xfffffeff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_SUBTRACT_0063a7c0);
    uVar5 = uVar5 | 0x200;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x49;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x200) != 0) {
    uVar5 = uVar5 & 0xfffffdff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD4_0063a7b0);
    uVar5 = uVar5 | 0x400;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x4a;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x400) != 0) {
    uVar5 = uVar5 & 0xfffffbff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD5_0063a7a0);
    uVar5 = uVar5 | 0x800;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x4b;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x800) != 0) {
    uVar5 = uVar5 & 0xfffff7ff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD6_0063a790);
    uVar5 = uVar5 | 0x1000;
    FUN_004012e0();
    FUN_00475e60(&local_18);
    puVar2[3] = 0x4c;
    *puVar2 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar2);
  FUN_0041b4b0(&local_14);
  FUN_0041b5d0();
  if ((uVar5 & 0x1000) != 0) {
    uVar5 = uVar5 & 0xffffefff;
    FUN_00475e70();
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_KEYB_ADD_0063a784);
    uVar5 = uVar5 | 0x2000;
    FUN_004012e0();
    FUN_00475e60(&local_14);
    puVar2[3] = 0x4d;
    *puVar2 = &PTR_FUN_00608a70;
  }
  puVar1 = local_8;
  FUN_0040e780(puVar2);
  if ((uVar5 & 0x2000) != 0) {
    uVar5 = uVar5 & 0xffffdfff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD1_0063a774);
    uVar5 = uVar5 | 0x4000;
    uVar4 = FUN_0040e5d0(&local_14,0x4e);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x4000) != 0) {
    uVar5 = uVar5 & 0xffffbfff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD2_0063a764);
    uVar5 = uVar5 | 0x8000;
    uVar4 = FUN_0040e5d0(&local_14,0x4f);
  }
  FUN_0040e780(uVar4);
  if ((char)(uVar5 >> 8) < '\0') {
    uVar5 = uVar5 & 0xffff7fff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD3_0063a754);
    uVar5 = uVar5 | 0x10000;
    uVar4 = FUN_0040e5d0(&local_14,0x50);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x10000) != 0) {
    uVar5 = uVar5 & 0xfffeffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_NUMPAD0_0063a744);
    uVar5 = uVar5 | 0x20000;
    uVar4 = FUN_0040e5d0(&local_14,0x51);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x20000) != 0) {
    uVar5 = uVar5 & 0xfffdffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_DECIMAL_0063a734);
    uVar5 = uVar5 | 0x40000;
    uVar4 = FUN_0040e5d0(&local_14,0x52);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x40000) != 0) {
    uVar5 = uVar5 & 0xfffbffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_F11_0063a728);
    uVar5 = uVar5 | 0x80000;
    uVar4 = FUN_0040e5d0(&local_14,0x53);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x80000) != 0) {
    uVar5 = uVar5 & 0xfff7ffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_F12_0063a71c);
    uVar5 = uVar5 | 0x100000;
    uVar4 = FUN_0040e5d0(&local_14,0x54);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x100000) != 0) {
    uVar5 = uVar5 & 0xffefffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_F13_0063a710);
    uVar5 = uVar5 | 0x200000;
    uVar4 = FUN_0040e5d0(&local_14,0x55);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x200000) != 0) {
    uVar5 = uVar5 & 0xffdfffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_F14_0063a704);
    uVar5 = uVar5 | 0x400000;
    uVar4 = FUN_0040e5d0(&local_14,0x56);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x400000) != 0) {
    uVar5 = uVar5 & 0xffbfffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_F15_0063a6f8);
    uVar5 = uVar5 | 0x800000;
    uVar4 = FUN_0040e5d0(&local_14,0x57);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x800000) != 0) {
    uVar5 = uVar5 & 0xff7fffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_ENTER_0063a6ec);
    uVar5 = uVar5 | 0x1000000;
    uVar4 = FUN_0040e5d0(&local_14,0x58);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x1000000) != 0) {
    uVar5 = uVar5 & 0xfeffffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_RCONTROL_0063a6dc);
    uVar5 = uVar5 | 0x2000000;
    uVar4 = FUN_0040e5d0(&local_14,0x59);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x2000000) != 0) {
    uVar5 = uVar5 & 0xfdffffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_DIVIDE_0063a6d0);
    uVar5 = uVar5 | 0x4000000;
    uVar4 = FUN_0040e5d0(&local_14,0x5a);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x4000000) != 0) {
    uVar5 = uVar5 & 0xfbffffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_SYSRQ_0063a6c4);
    uVar5 = uVar5 | 0x8000000;
    uVar4 = FUN_0040e5d0(&local_14,0x5b);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x8000000) != 0) {
    uVar5 = uVar5 & 0xf7ffffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_RALT_0063a6b8);
    uVar5 = uVar5 | 0x10000000;
    uVar4 = FUN_0040e5d0(&local_14,0x5c);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x10000000) != 0) {
    uVar5 = uVar5 & 0xefffffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_HOME_0063a6ac);
    uVar5 = uVar5 | 0x20000000;
    uVar4 = FUN_0040e5d0(&local_14,0x5d);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x20000000) != 0) {
    uVar5 = uVar5 & 0xdfffffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_UP_0063a6a4);
    uVar5 = uVar5 | 0x40000000;
    uVar4 = FUN_0040e5d0(&local_14,0x5e);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x40000000) != 0) {
    uVar5 = uVar5 & 0xbfffffff;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_PRIOR_0063a698);
    uVar5 = uVar5 | 0x80000000;
    uVar4 = FUN_0040e5d0(&local_14,0x5f);
  }
  FUN_0040e780(uVar4);
  if ((int)uVar5 < 0) {
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
    uVar5 = local_4;
  }
  else {
    FUN_00475d20(s_KEYB_LEFT_0063a68c);
    uVar4 = FUN_0040e5d0(&local_14,0x60);
    uVar5 = 1;
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 1) != 0) {
    uVar5 = uVar5 & 0xfffffffe;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_RIGHT_0063a680);
    uVar5 = uVar5 | 2;
    uVar4 = FUN_0040e5d0(&local_14,0x61);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_END_0063a674);
    uVar5 = uVar5 | 4;
    uVar4 = FUN_0040e5d0(&local_14,0x62);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_DOWN_0063a668);
    uVar5 = uVar5 | 8;
    uVar4 = FUN_0040e5d0(&local_14,99);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_NEXT_0063a65c);
    uVar5 = uVar5 | 0x10;
    uVar4 = FUN_0040e5d0(&local_14,100);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_INSERT_0063a650);
    uVar5 = uVar5 | 0x20;
    uVar4 = FUN_0040e5d0(&local_14,0x65);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_DELETE_0063a644);
    uVar5 = uVar5 | 0x40;
    uVar4 = FUN_0040e5d0(&local_14,0x66);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_LWIN_0063a638);
    uVar5 = uVar5 | 0x80;
    uVar4 = FUN_0040e5d0(&local_14,0x67);
  }
  FUN_0040e780(uVar4);
  if ((char)uVar5 < '\0') {
    uVar5 = uVar5 & 0xffffff00;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_RWIN_0063a62c);
    uVar5 = (uint)(byte)((byte)(uVar5 >> 8) | 1) << 8;
    uVar4 = FUN_0040e5d0(&local_14,0x68);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x100) != 0) {
    uVar5 = (uint)((byte)(uVar5 >> 8) & 0xfe) << 8;
    FUN_00475e70();
  }
  iVar3 = thunk_FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_KEYB_APPS_0063a620);
    uVar5 = (uint)(byte)((byte)(uVar5 >> 8) | 2) << 8;
    uVar4 = FUN_0040e5d0(&local_14,0x69);
  }
  FUN_0040e780(uVar4);
  if ((uVar5 & 0x200) != 0) {
    FUN_00475e70();
  }
  return puVar1;
}


