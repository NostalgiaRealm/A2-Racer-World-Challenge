
/* ==== FUN_00419500 @ 00419500 ==== 
 * signature: undefined FUN_00419500(void)
 * body: 00419500-0041974c
 */

undefined4 * __fastcall FUN_00419500(undefined4 *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477f50(s_TimeOfDay_0063b320);
  FUN_00405620();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(&local_c);
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614ec8;
  local_c = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = local_c == (undefined4 *)0x0;
  if (bVar2) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Morning_0063b318);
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
  if (!bVar2) {
    FUN_004780a0();
  }
  local_8 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = local_8 == (undefined4 *)0x0;
  if (bVar2) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(&DAT_0063b310);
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
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Evening_0063b308);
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
  if (!bVar2) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar2 = puVar1 == (undefined4 *)0x0;
  if (bVar2) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Night_0063b300);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar2) {
    FUN_004780a0();
  }
  return param_1;
}


