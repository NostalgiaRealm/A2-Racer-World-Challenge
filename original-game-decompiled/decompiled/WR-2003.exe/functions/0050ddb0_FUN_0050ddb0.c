
/* ==== FUN_0050ddb0 @ 0050ddb0 ==== 
 * signature: undefined FUN_0050ddb0(void)
 * body: 0050ddb0-0050e005
 */

undefined4 * __fastcall FUN_0050ddb0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  local_4 = 0;
  FUN_0050e010();
  FUN_00507820();
  FUN_00507800();
  FUN_0050ada0();
  FUN_0050c3b0();
  FUN_0050aba0();
  FUN_0047c360();
  param_1[0x355] = 2;
  param_1[0x356] = 2;
  param_1[0x357] = 1;
  FUN_00477f50(&DAT_006633a4);
  FUN_004012b0();
  FUN_00478090(local_c);
  FUN_004dcef0();
  param_1[0x358] = &PTR_FUN_00614a6c;
  FUN_004780a0();
  param_1[0x358] = &PTR_FUN_0061abe0;
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  bVar4 = puVar1 == (undefined4 *)0x0;
  if (bVar4) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_dutch_00649e38);
    FUN_004012b0();
    FUN_00478090(local_8);
    puVar1[3] = 0;
    *puVar1 = &PTR_FUN_00614a64;
  }
  FUN_0041b670(puVar1);
  FUN_0041ba10(local_c);
  FUN_0041bad0();
  if (!bVar4) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_english_00649e30);
    uVar3 = FUN_0040e7f0(local_c,1);
  }
  FUN_0041b670(uVar3);
  FUN_0041ba10(local_8);
  FUN_0041bad0();
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_french_00649e28);
    uVar3 = FUN_0040e7f0(local_8,2);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_german_00649e20);
    uVar3 = FUN_0040e7f0(local_8,3);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  param_1[0x35d] = 0;
  param_1[0x35e] = 0;
  *(undefined2 *)(param_1 + 0x35f) = 0;
  *(undefined2 *)((int)param_1 + 0xd7e) = 0;
  *param_1 = &PTR_FUN_0061abd4;
  return param_1;
}


