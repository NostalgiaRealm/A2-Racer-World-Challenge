
/* ==== FUN_00416aa0 @ 00416aa0 ==== 
 * signature: undefined FUN_00416aa0(void)
 * body: 00416aa0-00416d3b
 */

undefined4 * __fastcall FUN_00416aa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int local_c;
  int local_8 [2];
  
  local_8[1] = 0;
  FUN_00475d20(s_Application_Mode_0062cf90);
  FUN_004012e0();
  FUN_00475e60(&local_c);
  FUN_004bdac0();
  *param_1 = &PTR_FUN_00608a78;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608dcc;
  puVar1 = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Race_and_Menu_0062cf80);
    FUN_004012e0();
    FUN_00475e60(local_8);
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_c);
  if (local_c != 0) {
    FUN_00401e10();
  }
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Menu_Only_0062cf74);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 1;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(local_8);
  if (local_8[0] != 0) {
    FUN_00401e10();
  }
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Race_Only_0062cf68);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(local_8);
  if (local_8[0] != 0) {
    FUN_00401e10();
  }
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Race_Debug_0062cf5c);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(local_8);
  FUN_0041b5d0();
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_Race_Demo_0062cf50);
    FUN_004012e0();
    FUN_00475e60(local_8);
    puVar1[3] = 4;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0040e780(puVar1);
  if (!bVar2) {
    FUN_00475e70();
  }
  return param_1;
}


