
/* ==== FUN_004da4c0 @ 004da4c0 ==== 
 * signature: undefined FUN_004da4c0(void)
 * body: 004da4c0-004dac11
 */

undefined4 * __thiscall FUN_004da4c0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  bool bVar5;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_004012e0();
  FUN_004db6c0();
  uVar3 = param_2;
  param_1[7] = 0;
  param_1[8] = 0xbf800000;
  param_1[9] = 0;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0;
  param_1[0xc] = param_2;
  *param_1 = &PTR_FUN_0060da10;
  FUN_004dc550(param_3);
  param_1[0xd] = uVar3;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = 0xbf800000;
  param_1[0x11] = 0xffffffff;
  param_1[0x12] = 0xbf800000;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 0xbf800000;
  param_1[0x16] = 0xffffffff;
  param_1[0x17] = 0xbf800000;
  param_1[0x18] = 0;
  param_1[0x19] = 0xbf800000;
  param_1[0x1a] = 0xbf800000;
  *param_1 = &PTR_FUN_0060d9f8;
  param_3 = CONCAT31(param_3._1_3_,*(undefined1 *)(*(int *)(*(int *)(param_3 + 0xc) + 0x98) + 0x18))
  ;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Chrome_stuff_00637fa8);
    FUN_004012b0();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00608340;
    FUN_004bdac0();
    puVar1[4] = 3;
    FUN_00475e60(local_8);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  bVar5 = !bVar5;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  param_2 = puVar1;
  FUN_004ddcc0(&param_2);
  FUN_0049a1e0();
  if (bVar5) {
    FUN_00475e70();
  }
  bVar4 = !bVar5 && bVar5;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_L_indicator_left_00637f94);
    bVar4 = bVar4 | 2;
    FUN_004012b0();
    puVar1[1] = 0;
    *puVar1 = &PTR_FUN_00608340;
    FUN_004bdac0();
    puVar1[4] = 3;
    FUN_00475e60(local_8);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  param_2 = puVar1;
  FUN_004ddcc0(&param_2);
  FUN_0049a1e0();
  if ((bVar4 & 2) != 0) {
    bVar4 = bVar4 & 0xfd;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_L_indicator_right_00637f80);
    bVar4 = bVar4 | 4;
    FUN_004012e0();
    FUN_004bdac0();
    puVar1[4] = 3;
    FUN_00475e60(local_8);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = puVar1[1] + 1;
  }
  param_2 = puVar1;
  FUN_004ddcc0(&param_2);
  FUN_0049a1e0();
  if ((bVar4 & 4) != 0) {
    bVar4 = bVar4 & 0xfb;
    FUN_00475e70();
  }
  if ((char)param_3 == '\0') {
    puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_L_rearlights_00637f70);
      bVar4 = bVar4 | 8;
      FUN_004012e0();
      FUN_004bdac0();
      puVar1[4] = 3;
      FUN_00475e60(&param_2);
      *puVar1 = &PTR_FUN_0060d9f0;
    }
    FUN_004bf0d0(puVar1);
    FUN_004ddcc0(&param_3);
    if (param_3 != 0) {
      FUN_00401e10();
    }
    if ((bVar4 & 8) != 0) {
      bVar4 = bVar4 & 0xf7;
      FUN_00475e70();
    }
    puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_L_headlights_00637f60);
      bVar4 = bVar4 | 0x10;
      FUN_004012e0();
      FUN_004bdac0();
      puVar1[4] = 3;
      FUN_00475e60(&param_2);
      *puVar1 = &PTR_FUN_0060d9f0;
    }
    FUN_004bf0d0(puVar1);
    FUN_004ddcc0(&param_3);
    if (param_3 != 0) {
      FUN_00401e10();
    }
    if ((bVar4 & 0x10) != 0) {
      bVar4 = bVar4 & 0xef;
      FUN_00475e70();
    }
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_license_plates_00637f50);
    bVar4 = bVar4 | 0x20;
    FUN_004012e0();
    FUN_004bdac0();
    puVar1[4] = 3;
    FUN_00475e60(&param_2);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004bf0d0(puVar1);
  FUN_004ddcc0(&param_3);
  FUN_0049a1e0();
  if ((bVar4 & 0x20) != 0) {
    bVar4 = bVar4 & 0xdf;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Windows_00637f48);
    bVar4 = bVar4 | 0x40;
    FUN_004012e0();
    FUN_004bdac0();
    puVar1[4] = 3;
    FUN_00475e60(&param_2);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004bf0d0(puVar1);
  FUN_004ddcc0(&param_3);
  FUN_0049a1e0();
  if ((bVar4 & 0x40) != 0) {
    bVar4 = bVar4 & 0xbf;
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_techy_textured_stuff_00637f30);
    bVar4 = bVar4 | 0x80;
    FUN_004012e0();
    FUN_004bdac0();
    puVar1[4] = 2;
    FUN_00475e60(&param_2);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004bf0d0(puVar1);
  FUN_004ddcc0(&param_3);
  FUN_0049a1e0();
  if ((char)bVar4 < '\0') {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Wheel_left_front_00637f1c);
    FUN_004012e0();
    FUN_004bdac0();
    puVar1[4] = 1;
    FUN_00475e60(&param_2);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004bf0d0(puVar1);
  FUN_004ddcc0(&param_3);
  FUN_0049a1e0();
  if (!bVar5) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  bVar5 = puVar1 == (undefined4 *)0x0;
  if (bVar5) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Wheel_left_rear_00637f0c);
    FUN_004012e0();
    FUN_004bdac0();
    puVar1[4] = 1;
    FUN_00475e60(&param_2);
    *puVar1 = &PTR_FUN_0060d9f0;
  }
  FUN_004bf0d0(puVar1);
  FUN_004ddcc0(&param_3);
  FUN_0049a1e0();
  if (!bVar5) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Wheel_right_front_00637ef8);
    uVar3 = FUN_004dac20(1,&param_3);
  }
  FUN_004dbb00(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Wheel_right_rear_00637ee4);
    uVar3 = FUN_004dac20(1,&param_3);
  }
  FUN_004dbb00(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_textured_stuff_00637ed4);
    uVar3 = FUN_004dac20(2,&param_3);
  }
  FUN_004dbb00(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Color__1_00637ec8);
    uVar3 = FUN_004dac20(1,&param_3);
  }
  FUN_004dbb00(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = thunk_FUN_00479a60(0x18);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Color__2_00637ebc);
    uVar3 = FUN_004dac20(1,&param_3);
  }
  FUN_004dbb00(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  return param_1;
}


