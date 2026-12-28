
/* ==== FUN_004fe130 @ 004fe130 ==== 
 * signature: undefined FUN_004fe130(void)
 * body: 004fe130-004ff011
 */

undefined4 * __fastcall FUN_004fe130(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_c = (undefined4 *)0x0;
  local_4 = 0;
  local_8 = param_1;
  FUN_00475d20(s_TJoystickID_0063ac94);
  FUN_004012b0();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(&local_10);
  FUN_004bdac0();
  *param_1 = &PTR_FUN_00608a78;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060e7a4;
  local_10 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar6 = local_10 == (undefined4 *)0x0;
  if (bVar6) {
    local_10 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_X_AXIS_0063ac8c);
    FUN_004012b0();
    local_10[1] = 0;
    *local_10 = &PTR_FUN_00608340;
    FUN_00475e60(&local_c);
    local_10[3] = 0;
    *local_10 = &PTR_FUN_00608a70;
  }
  bVar6 = !bVar6;
  uVar5 = (uint)bVar6;
  if (local_10 != (undefined4 *)0x0) {
    local_10[1] = local_10[1] + 1;
  }
  FUN_0041b4b0(&local_10);
  FUN_0041b5d0();
  if (bVar6) {
    uVar5 = 0;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Y_AXIS_0063ac84);
    uVar5 = uVar5 | 2;
    FUN_004012b0();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00608340;
    FUN_00475e60(&local_10);
    puVar1[3] = 1;
    *puVar1 = &PTR_FUN_00608a70;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 2) != 0) {
    uVar5 = uVar5 & 0xfffffffd;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Z_AXIS_0063ac7c);
    uVar5 = uVar5 | 4;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00608a70;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 4) != 0) {
    uVar5 = uVar5 & 0xfffffffb;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(&DAT_0063aaf8);
    uVar5 = uVar5 | 8;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00608a70;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 8) != 0) {
    uVar5 = uVar5 & 0xfffffff7;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_RIGHT_0063aaf0);
    uVar5 = uVar5 | 0x10;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 4;
    *puVar1 = &PTR_FUN_00608a70;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x10) != 0) {
    uVar5 = uVar5 & 0xffffffef;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(&DAT_0063aae4);
    uVar5 = uVar5 | 0x20;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 5;
    *puVar1 = &PTR_FUN_00608a70;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  local_c = puVar1;
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x20) != 0) {
    uVar5 = uVar5 & 0xffffffdf;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(&DAT_0063aae8);
    uVar5 = uVar5 | 0x40;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 6;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x40) != 0) {
    uVar5 = uVar5 & 0xffffffbf;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON1_0063ab30);
    uVar5 = uVar5 | 0x80;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 7;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((char)uVar5 < '\0') {
    uVar5 = uVar5 & 0xffffff7f;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON2_0063ab28);
    uVar5 = uVar5 | 0x100;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 8;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x100) != 0) {
    uVar5 = uVar5 & 0xfffffeff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON3_0063ab20);
    uVar5 = uVar5 | 0x200;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 9;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x200) != 0) {
    uVar5 = uVar5 & 0xfffffdff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON4_0063ab18);
    uVar5 = uVar5 | 0x400;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 10;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x400) != 0) {
    uVar5 = uVar5 & 0xfffffbff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON5_0063ac74);
    uVar5 = uVar5 | 0x800;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0xb;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  if (local_c != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((uVar5 & 0x800) != 0) {
    uVar5 = uVar5 & 0xfffff7ff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON6_0063ac6c);
    uVar5 = uVar5 | 0x1000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0xc;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x1000) != 0) {
    uVar5 = uVar5 & 0xffffefff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON7_0063ac64);
    uVar5 = uVar5 | 0x2000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0xd;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x2000) != 0) {
    uVar5 = uVar5 & 0xffffdfff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON8_0063ac5c);
    uVar5 = uVar5 | 0x4000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0xe;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x4000) != 0) {
    uVar5 = uVar5 & 0xffffbfff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON9_0063ac54);
    uVar5 = uVar5 | 0x8000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0xf;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((char)(uVar5 >> 8) < '\0') {
    uVar5 = uVar5 & 0xffff7fff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON10_0063ac48);
    uVar5 = uVar5 | 0x10000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0x10;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x10000) != 0) {
    uVar5 = uVar5 & 0xfffeffff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON11_0063ac3c);
    uVar5 = uVar5 | 0x20000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0x11;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x20000) != 0) {
    uVar5 = uVar5 & 0xfffdffff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON12_0063ac30);
    uVar5 = uVar5 | 0x40000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0x12;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x40000) != 0) {
    uVar5 = uVar5 & 0xfffbffff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON13_0063ac24);
    uVar5 = uVar5 | 0x80000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0x13;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x80000) != 0) {
    uVar5 = uVar5 & 0xfff7ffff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON14_0063ac18);
    uVar5 = uVar5 | 0x100000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0x14;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x100000) != 0) {
    uVar5 = uVar5 & 0xffefffff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON15_0063ac0c);
    uVar5 = uVar5 | 0x200000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0x15;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x200000) != 0) {
    uVar5 = uVar5 & 0xffdfffff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON16_0063ac00);
    uVar5 = uVar5 | 0x400000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0x16;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x400000) != 0) {
    uVar5 = uVar5 & 0xffbfffff;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON17_0063abf4);
    uVar5 = uVar5 | 0x800000;
    FUN_004012e0();
    FUN_00475e60(&local_10);
    puVar1[3] = 0x17;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if ((uVar5 & 0x800000) != 0) {
    uVar5 = uVar5 & 0xff7fffff;
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BUTTON18_0063abe8);
    uVar5 = uVar5 | 0x1000000;
    uVar3 = FUN_0040e5d0(&local_c,0x18);
  }
  puVar1 = local_8;
  FUN_0040e780(uVar3);
  if ((uVar5 & 0x1000000) != 0) {
    uVar5 = uVar5 & 0xfeffffff;
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BUTTON19_0063abdc);
    uVar5 = uVar5 | 0x2000000;
    uVar3 = FUN_0040e5d0(&local_c,0x19);
  }
  FUN_0040e780(uVar3);
  if ((uVar5 & 0x2000000) != 0) {
    uVar5 = uVar5 & 0xfdffffff;
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BUTTON20_0063abd0);
    uVar5 = uVar5 | 0x4000000;
    uVar3 = FUN_0040e5d0(&local_c,0x1a);
  }
  FUN_0040e780(uVar3);
  if ((uVar5 & 0x4000000) != 0) {
    uVar5 = uVar5 & 0xfbffffff;
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BUTTON21_0063abc4);
    uVar5 = uVar5 | 0x8000000;
    uVar3 = FUN_0040e5d0(&local_c,0x1b);
  }
  FUN_0040e780(uVar3);
  if ((uVar5 & 0x8000000) != 0) {
    uVar5 = uVar5 & 0xf7ffffff;
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BUTTON22_0063abb8);
    uVar5 = uVar5 | 0x10000000;
    uVar3 = FUN_0040e5d0(&local_c,0x1c);
  }
  FUN_0040e780(uVar3);
  if ((uVar5 & 0x10000000) != 0) {
    uVar5 = uVar5 & 0xefffffff;
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BUTTON23_0063abac);
    uVar5 = uVar5 | 0x20000000;
    uVar3 = FUN_0040e5d0(&local_c,0x1d);
  }
  FUN_0040e780(uVar3);
  if ((uVar5 & 0x20000000) != 0) {
    uVar5 = uVar5 & 0xdfffffff;
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BUTTON24_0063aba0);
    uVar5 = uVar5 | 0x40000000;
    uVar3 = FUN_0040e5d0(&local_c,0x1e);
  }
  FUN_0040e780(uVar3);
  if ((uVar5 & 0x40000000) != 0) {
    uVar5 = uVar5 & 0xbfffffff;
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_BUTTON25_0063ab94);
    uVar5 = uVar5 | 0x80000000;
    uVar3 = FUN_0040e5d0(&local_c,0x1f);
  }
  FUN_0040e780(uVar3);
  if ((int)uVar5 < 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
    bVar4 = (byte)local_4;
  }
  else {
    FUN_00475d20(s_BUTTON26_0063ab88);
    uVar3 = FUN_0040e5d0(&local_c,0x20);
    bVar4 = 1;
  }
  FUN_0040e780(uVar3);
  if ((bVar4 & 1) != 0) {
    FUN_00475e70();
  }
  return puVar1;
}


