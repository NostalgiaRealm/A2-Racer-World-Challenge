
/* ==== FUN_004fdae0 @ 004fdae0 ==== 
 * signature: undefined FUN_004fdae0(void)
 * body: 004fdae0-004fe12a
 */

undefined4 * __fastcall FUN_004fdae0(undefined4 *param_1)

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
  FUN_00475d20(s_TMouseID_0063ab58);
  FUN_004012b0();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(&local_c);
  FUN_004bdac0();
  *param_1 = &PTR_FUN_00608a78;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060e79c;
  local_c = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = local_c == (undefined4 *)0x0;
  if (bVar5) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_X_POS_0063ab50);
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
    FUN_00475d20(s_Y_POS_0063ab48);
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
    FUN_00475d20(s_X_MOVE_0063ab40);
    bVar4 = bVar4 | 4;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((bVar4 & 4) != 0) {
    bVar4 = bVar4 & 0xfb;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Y_MOVE_0063ab38);
    bVar4 = bVar4 | 8;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  if (local_8 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  if ((bVar4 & 8) != 0) {
    bVar4 = bVar4 & 0xf7;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON1_0063ab30);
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
    FUN_00475d20(s_BUTTON2_0063ab28);
    bVar4 = bVar4 | 0x20;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 5;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if ((bVar4 & 0x20) != 0) {
    bVar4 = bVar4 & 0xdf;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON3_0063ab20);
    bVar4 = bVar4 | 0x40;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 6;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if ((bVar4 & 0x40) != 0) {
    bVar4 = bVar4 & 0xbf;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_BUTTON4_0063ab18);
    bVar4 = bVar4 | 0x80;
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 7;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if ((char)bVar4 < '\0') {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_WHEEL_UP_0063ab0c);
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
    FUN_00475d20(s_WHEEL_DO_0063ab00);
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
  iVar2 = thunk_FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(&DAT_0063aaf8);
    uVar3 = FUN_0040e5d0(&local_8,10);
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
    FUN_00475d20(s_RIGHT_0063aaf0);
    uVar3 = FUN_0040e5d0(&local_8,0xb);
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
    FUN_00475d20(&DAT_0063aae8);
    uVar3 = FUN_0040e5d0(&local_8,0xc);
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
    FUN_00475d20(&DAT_0063aae4);
    uVar3 = FUN_0040e5d0(&local_8,0xd);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  return param_1;
}


