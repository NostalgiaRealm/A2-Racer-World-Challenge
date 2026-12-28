
/* ==== FUN_00555aa0 @ 00555aa0 ==== 
 * signature: undefined FUN_00555aa0(void)
 * body: 00555aa0-00555d4b
 */

undefined4 * __fastcall FUN_00555aa0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477f50(&DAT_006633a4);
  FUN_00405620();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  FUN_00478090(&local_c);
  FUN_004dcef0();
  *param_1 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061d1ec;
  local_c = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = local_c == (undefined4 *)0x0;
  if (bVar4) {
    local_c = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Speed_00644b24);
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
  if (!bVar4) {
    FUN_004780a0();
  }
  local_8 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = local_8 == (undefined4 *)0x0;
  if (bVar4) {
    local_8 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Turbo_0063ac60);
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
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Damage_0063a7c8);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 2;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_WrongWay_0064e71c);
    FUN_004012b0();
    FUN_00478090(&local_c);
    puVar1[3] = 3;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_CountDown_0064e710);
    uVar3 = FUN_0040e7f0(&local_c,4);
  }
  FUN_0041b670(uVar3);
  FUN_0041ba10(&local_8);
  FUN_0041bad0();
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  return param_1;
}


