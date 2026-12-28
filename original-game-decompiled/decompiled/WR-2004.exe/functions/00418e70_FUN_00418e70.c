
/* ==== FUN_00418e70 @ 00418e70 ==== 
 * signature: undefined FUN_00418e70(void)
 * body: 00418e70-004190bc
 */

undefined4 * __fastcall FUN_00418e70(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00475d20(s_Play_Mode_0062c7bc);
  FUN_004012b0();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  FUN_00475e60(&local_c);
  FUN_004bdac0();
  *param_1 = &PTR_FUN_00608a78;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608a60;
  local_c = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = local_c == (undefined4 *)0x0;
  if (bVar2) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(&DAT_0062b350);
    FUN_004012b0();
    local_c[1] = 0;
    *local_c = &PTR_FUN_00608340;
    FUN_00475e60(&local_8);
    local_c[3] = 0;
    *local_c = &PTR_FUN_00608a70;
  }
  if (local_c != (undefined4 *)0x0) {
    local_c[1] = local_c[1] + 1;
  }
  FUN_0041b4b0(&local_c);
  FUN_0041b5d0();
  if (!bVar2) {
    FUN_00475e70();
  }
  local_8 = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = local_8 == (undefined4 *)0x0;
  if (bVar2) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_TimeTrial_0062bd0c);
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
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(&DAT_0062c7b4);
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
  if (!bVar2) {
    FUN_00475e70();
  }
  puVar1 = (undefined4 *)FUN_00479a60(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_VersusCop_0062c7a8);
    FUN_004012e0();
    FUN_00475e60(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00608a70;
  }
  FUN_0041b5b0(puVar1);
  FUN_0041b4b0(&local_8);
  FUN_0041b5d0();
  if (!bVar2) {
    FUN_00475e70();
  }
  return param_1;
}


