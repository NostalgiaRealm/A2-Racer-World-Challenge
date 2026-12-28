
/* ==== FUN_0054bbb0 @ 0054bbb0 ==== 
 * signature: undefined FUN_0054bbb0(void)
 * body: 0054bbb0-0054bcd1
 */

undefined4 * __thiscall FUN_0054bbb0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  
  FUN_004d49c0(param_2,param_3);
  param_1[0x8f] = 0;
  param_1[0x90] = DAT_00666fb8;
  param_1[0x91] = DAT_00666fbc;
  uVar3 = DAT_00666fc0;
  param_1[0x93] = 0xbf800000;
  param_1[0x92] = uVar3;
  FUN_004e0970();
  param_1[0x96] = 0;
  param_1[0x97] = 1;
  param_1[0x98] = 2;
  param_1[0x99] = 0;
  *(undefined1 *)(param_1 + 0x9a) = 0;
  param_1[0x9b] = 0;
  FUN_00477f20();
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  param_1[0xa7] = 0;
  *param_1 = &PTR_FUN_0061cc0c;
  iVar1 = FUN_00423d90(0x3c);
  if (iVar1 == 0) {
    uVar2 = 0;
    uVar3 = extraout_ECX;
  }
  else {
    uVar2 = FUN_0054d930();
    uVar3 = extraout_ECX_00;
  }
  param_1[0x22] = uVar2;
  if (param_1 == (undefined4 *)0x0) {
    iVar1 = 0;
  }
  else {
    FUN_0047bdb0(uVar3);
    iVar1 = param_1[1];
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004e09e0(iVar1);
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0x9e] = 0;
  param_1[0xa6] = 0;
  param_1[0x9d] = 0;
  FUN_004a0b50(0);
  return param_1;
}


