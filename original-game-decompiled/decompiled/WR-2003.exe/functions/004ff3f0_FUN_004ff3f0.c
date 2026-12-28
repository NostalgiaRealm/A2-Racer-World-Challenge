
/* ==== FUN_004ff3f0 @ 004ff3f0 ==== 
 * signature: undefined FUN_004ff3f0(void)
 * body: 004ff3f0-004ff647
 */

undefined4 * __fastcall FUN_004ff3f0(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477f50(s_TDeviceID_00648a80);
  FUN_00405620();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(&local_c);
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061a764;
  local_c = (undefined4 *)FUN_00423d90(0x10);
  bVar2 = local_c == (undefined4 *)0x0;
  if (bVar2) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Keyboard_00648a74);
    FUN_00405620();
    local_c[1] = 0;
    *local_c = &PTR_FUN_00614340;
    FUN_00478090(&local_8);
    local_c[3] = 1;
    *local_c = &PTR_FUN_00614a64;
  }
  if (local_c != (undefined4 *)0x0) {
    local_c[1] = local_c[1] + 1;
  }
  FUN_0041ba10(&local_c);
  FUN_0041bad0();
  if (!bVar2) {
    FUN_004780a0();
  }
  local_8 = (undefined4 *)FUN_00423d90(0x10);
  bVar2 = local_8 == (undefined4 *)0x0;
  if (bVar2) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Mouse_0063e658);
    FUN_00405620();
    local_8[1] = 0;
    *local_8 = &PTR_FUN_00614340;
    FUN_00478090(&local_c);
    local_8[3] = 2;
    *local_8 = &PTR_FUN_00614a64;
  }
  if (local_8 != (undefined4 *)0x0) {
    local_8[1] = local_8[1] + 1;
  }
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Joystick_00648a68);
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
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_DualShock_00648a5c);
    FUN_004012b0();
    FUN_00478090(&local_8);
    puVar1[3] = 4;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0040e9a0(puVar1);
  if (!bVar2) {
    FUN_004780a0();
  }
  return param_1;
}


