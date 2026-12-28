
/* ==== FUN_00495cf0 @ 00495cf0 ==== 
 * signature: undefined FUN_00495cf0(void)
 * body: 00495cf0-004960b2
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00495cf0(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_48;
  int local_44 [5];
  undefined1 local_30 [16];
  undefined4 *local_20;
  int local_1c;
  
  FUN_00477f50(s_MapObject_00640edc);
  FUN_004780e0(&local_48);
  FUN_004780a0();
  FUN_00477f50(s_RealObject_00640d8c);
  FUN_004780e0(&local_48);
  FUN_004780a0();
  FUN_00477f50(s_VehicleObject_00640f48);
  FUN_004780e0(&local_48);
  FUN_004780a0();
  local_48 = (undefined4 *)(param_1 + 0x28);
  FUN_00497c80(param_1 + 0x2c);
  FUN_004b6b50(&local_48);
  local_48 = (undefined4 *)(param_1 + 0x30);
  FUN_00497c80(param_1 + 0x34);
  FUN_004b6b50(&local_48);
  local_48 = (undefined4 *)(param_1 + 0x38);
  FUN_00497c80(param_1 + 0x3c);
  FUN_004b6b50(&local_48);
  FUN_00426140();
  FUN_00432d70();
  local_20 = (undefined4 *)FUN_00423d90(8);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    *local_20 = &PTR_FUN_00617d10;
    local_20[1] = 1;
  }
  local_1c = param_1;
  uVar1 = FUN_00426080(local_30,s_davilex_00640f40,0xc33f8727);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  local_44[1] = 0;
  local_44[2] = 0x411cf5c3;
  local_44[3] = 0;
  FUN_00425f10(local_44 + 1);
  FUN_004265c0(*(undefined4 *)(param_1 + 0x7c));
  FUN_00425ad0(param_2);
  FUN_00477f50(s_Rubber_00640f38);
  puVar2 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00432d00(0x3f733333,0x3f666666);
    FUN_00478090(&param_2);
    *puVar2 = &PTR_FUN_00617f74;
  }
  local_48 = puVar2;
  FUN_00497a70(&local_48,puVar2 + 7);
  FUN_004780a0();
  FUN_00477f50(s_Steel_00640f30);
  puVar2 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00432d00(0x3f333333,0x3f400000);
    FUN_00478090(&param_2);
    *puVar2 = &PTR_FUN_00617f74;
  }
  local_48 = puVar2;
  FUN_00497a70(&local_48,puVar2 + 7);
  FUN_004780a0();
  FUN_00477f50(s_Stone_00640f28);
  puVar2 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00432d00(0x3f000000,0x3f19999a);
    FUN_00478090(&param_2);
    *puVar2 = &PTR_FUN_00617f74;
  }
  local_48 = puVar2;
  FUN_00497a70(&local_48,puVar2 + 7);
  FUN_004780a0();
  FUN_00477f50(&DAT_00640f20);
  puVar2 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00432d00(0x3ecccccd,0x3ecccccd);
    FUN_00478090(&param_2);
    *puVar2 = &PTR_FUN_00617f74;
  }
  local_48 = puVar2;
  FUN_00497a70(&local_48,puVar2 + 7);
  FUN_004780a0();
  FUN_00477f50(&DAT_00640f18);
  iVar3 = FUN_00423d90(0x20);
  if (iVar3 == 0) {
    local_44[0] = 0;
  }
  else {
    local_44[0] = FUN_004960c0(&local_48,0x3e4ccccd,0x3f733333);
  }
  uVar1 = FUN_004af3a0(local_44[0] + 0x1c,&param_2);
  if ((*(char *)(param_1 + 100) == '\0') || ((char)param_2 == '\0')) {
    FUN_004af5c0(uVar1,1,local_44);
  }
  FUN_004780a0();
  FUN_00477f50(s_Plastic_00640f10);
  iVar3 = FUN_00423d90(0x20);
  if (iVar3 == 0) {
    local_44[0] = 0;
  }
  else {
    local_44[0] = FUN_004960c0(&param_2,0x3dcccccd,0x3ecccccd);
  }
  FUN_00497a70(local_44,local_44[0] + 0x1c);
  FUN_004780a0();
  return;
}


