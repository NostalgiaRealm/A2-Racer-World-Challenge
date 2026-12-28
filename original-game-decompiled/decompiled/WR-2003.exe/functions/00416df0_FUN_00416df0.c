
/* ==== FUN_00416df0 @ 00416df0 ==== 
 * signature: undefined FUN_00416df0(void)
 * body: 00416df0-0041708b
 */

undefined4 * __fastcall FUN_00416df0(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int local_c;
  int local_8 [2];
  
  local_8[1] = 0;
  FUN_00477f50(s_Application_Mode_0063b064);
  FUN_004012b0();
  FUN_00478090(&local_c);
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614dcc;
  puVar1 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Race_and_Menu_0063b054);
    FUN_004012b0();
    FUN_00478090(local_8);
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_c);
  if (local_c != 0) {
    FUN_00401e50();
  }
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Menu_Only_0063b048);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 1;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(local_8);
  if (local_8[0] != 0) {
    FUN_00401e50();
  }
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Race_Only_0063b03c);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(local_8);
  if (local_8[0] != 0) {
    FUN_00401e50();
  }
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Race_Debug_0063b030);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(local_8);
  FUN_0041bad0();
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Race_Demo_0063b024);
    FUN_004012b0();
    FUN_00478090(local_8);
    puVar1[3] = 4;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0040e9a0(puVar1);
  if (!bVar2) {
    FUN_004780a0();
  }
  return param_1;
}


