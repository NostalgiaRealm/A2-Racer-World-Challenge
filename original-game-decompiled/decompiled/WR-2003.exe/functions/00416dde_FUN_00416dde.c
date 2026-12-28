
/* ==== FUN_00416dde @ 00416dde ==== 
 * signature: undefined FUN_00416dde(void)
 * body: 00416dde-00416ddf
 */

undefined4 * __fastcall FUN_00416dde(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  undefined1 *unaff_EDI;
  bool bVar4;
  undefined4 uStack0000000c;
  undefined1 *puVar5;
  
  puVar5 = unaff_EDI + 1;
  uVar1 = in((short)param_2);
  *unaff_EDI = uVar1;
  *(char *)(param_1 + 0x6f) = *(char *)(param_1 + 0x6f) + (char)((uint)param_2 >> 8);
  puVar3 = (undefined4 *)(param_1 + 3);
  *(char *)(unaff_EBX + -0x7cffbe93) =
       *(char *)(unaff_EBX + -0x7cffbe93) + (char)((uint)puVar3 >> 8);
  in((short)param_2);
  uStack0000000c = 0;
  FUN_00477f50(s_Application_Mode_0063b064);
  FUN_004012b0(puVar5);
  FUN_00478090(&param_3);
  FUN_004dcef0();
  *puVar3 = &PTR_FUN_00614a6c;
  FUN_004780a0();
  *puVar3 = &PTR_FUN_00614dcc;
  puVar2 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar4 = puVar2 == (undefined4 *)0x0;
  if (bVar4) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Race_and_Menu_0063b054);
    FUN_004012b0();
    FUN_00478090(&param_4);
    puVar2[3] = 0;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&param_3);
  if (param_3 != 0) {
    FUN_00401e50();
  }
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar4 = puVar2 == (undefined4 *)0x0;
  if (bVar4) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Menu_Only_0063b048);
    FUN_004012b0();
    FUN_00478090(&param_3);
    puVar2[3] = 1;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&param_4);
  if (param_4 != 0) {
    FUN_00401e50();
  }
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar4 = puVar2 == (undefined4 *)0x0;
  if (bVar4) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Race_Only_0063b03c);
    FUN_004012b0();
    FUN_00478090(&param_3);
    puVar2[3] = 2;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&param_4);
  if (param_4 != 0) {
    FUN_00401e50();
  }
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar4 = puVar2 == (undefined4 *)0x0;
  if (bVar4) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Race_Debug_0063b030);
    FUN_004012b0();
    FUN_00478090(&param_3);
    puVar2[3] = 3;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar2);
  FUN_0041ba10(&param_4);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  puVar2 = (undefined4 *)FUN_0047bbc0(0x10);
  bVar4 = puVar2 == (undefined4 *)0x0;
  if (bVar4) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_Race_Demo_0063b024);
    FUN_004012b0();
    FUN_00478090(&param_4);
    puVar2[3] = 4;
    *puVar2 = &PTR_FUN_00614a64;
  }
  FUN_0040e9a0(puVar2);
  if (!bVar4) {
    FUN_004780a0();
  }
  return puVar3;
}


