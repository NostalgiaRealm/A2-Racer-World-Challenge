
/* ==== FUN_00493930 @ 00493930 ==== 
 * signature: undefined FUN_00493930(void)
 * body: 00493930-00493cf2
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_00493930(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *local_48;
  int local_44 [5];
  undefined1 local_30 [16];
  undefined4 *local_20;
  int local_1c;
  
  FUN_00475d20(s_MapObject_00632bb8);
  FUN_00475eb0(&local_48);
  FUN_00475e70();
  FUN_00475d20(s_RealObject_00632a68);
  FUN_00475eb0(&local_48);
  FUN_00475e70();
  FUN_00475d20(s_VehicleObject_00632c24);
  FUN_00475eb0(&local_48);
  FUN_00475e70();
  local_48 = (undefined4 *)(param_1 + 0x28);
  FUN_00495730(param_1 + 0x2c);
  FUN_00495670(&local_48);
  local_48 = (undefined4 *)(param_1 + 0x30);
  FUN_00495730(param_1 + 0x34);
  FUN_00495670(&local_48);
  local_48 = (undefined4 *)(param_1 + 0x38);
  FUN_00495730(param_1 + 0x3c);
  FUN_00495670(&local_48);
  FUN_004258d0();
  FUN_00431f80();
  local_20 = (undefined4 *)thunk_FUN_00479a60(8);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    *local_20 = &PTR_FUN_0060bd2c;
    local_20[1] = 1;
  }
  local_1c = param_1;
  uVar1 = FUN_00425810(local_30,s_davilex_00632c1c,0xc33f8727);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  local_44[1] = 0;
  local_44[2] = 0x411cf5c3;
  local_44[3] = 0;
  FUN_004256b0(local_44 + 1);
  FUN_00425d40(*(undefined4 *)(param_1 + 0x7c));
  FUN_00425280(param_2);
  FUN_00475d20(s_Rubber_00632c14);
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00431f10(0x3f733333,0x3f666666);
    FUN_00475e60(&param_2);
    *puVar2 = &PTR_FUN_0060bf40;
  }
  local_48 = puVar2;
  FUN_00495470(&local_48,puVar2 + 7);
  FUN_00475e70();
  FUN_00475d20(s_Steel_00632c0c);
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00431f10(0x3f333333,0x3f400000);
    FUN_00475e60(&param_2);
    *puVar2 = &PTR_FUN_0060bf40;
  }
  local_48 = puVar2;
  FUN_00495470(&local_48,puVar2 + 7);
  FUN_00475e70();
  FUN_00475d20(s_Stone_00632c04);
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00431f10(0x3f000000,0x3f19999a);
    FUN_00475e60(&param_2);
    *puVar2 = &PTR_FUN_0060bf40;
  }
  local_48 = puVar2;
  FUN_00495470(&local_48,puVar2 + 7);
  FUN_00475e70();
  FUN_00475d20(&DAT_00632bfc);
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x20);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_00431f10(0x3ecccccd,0x3ecccccd);
    FUN_00475e60(&param_2);
    *puVar2 = &PTR_FUN_0060bf40;
  }
  local_48 = puVar2;
  FUN_00495470(&local_48,puVar2 + 7);
  FUN_00475e70();
  FUN_00475d20(&DAT_00632bf4);
  iVar3 = thunk_FUN_00479a60(0x20);
  if (iVar3 == 0) {
    local_44[0] = 0;
  }
  else {
    local_44[0] = FUN_00493d00(&local_48,0x3e4ccccd,0x3f733333);
  }
  uVar1 = FUN_004c3680(local_44[0] + 0x1c,&param_2);
  if ((*(char *)(param_1 + 100) == '\0') || ((char)param_2 == '\0')) {
    FUN_00495830(uVar1,1,local_44);
  }
  FUN_00475e70();
  FUN_00475d20(s_Plastic_00632bec);
  iVar3 = thunk_FUN_00479a60(0x20);
  if (iVar3 == 0) {
    local_44[0] = 0;
  }
  else {
    local_44[0] = FUN_00493d00(&param_2,0x3dcccccd,0x3ecccccd);
  }
  FUN_00495470(local_44,local_44[0] + 0x1c);
  FUN_00475e70();
  return;
}


