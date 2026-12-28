
/* ==== FUN_00546420 @ 00546420 ==== 
 * signature: undefined FUN_00546420(void)
 * body: 00546420-00546539
 */

undefined4 * __thiscall FUN_00546420(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  
  FUN_004d0ae0(param_2,param_3);
  param_1[0x8f] = 0;
  param_1[0x90] = DAT_00658938;
  param_1[0x91] = DAT_0065893c;
  uVar3 = DAT_00658940;
  param_1[0x93] = 0xbf800000;
  param_1[0x92] = uVar3;
  FUN_004dc5b0();
  param_1[0x96] = 0;
  param_1[0x97] = 1;
  param_1[0x98] = 2;
  param_1[0x99] = 0;
  *(undefined1 *)(param_1 + 0x9a) = 0;
  param_1[0x9b] = 0;
  FUN_00475cf0();
  *(undefined1 *)(param_1 + 0x9f) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  param_1[0xa7] = 0;
  *param_1 = &PTR_FUN_00610cdc;
  iVar1 = thunk_FUN_00479a60(0x3c);
  if (iVar1 == 0) {
    uVar2 = 0;
    uVar3 = extraout_ECX;
  }
  else {
    uVar2 = FUN_00548180();
    uVar3 = extraout_ECX_00;
  }
  param_1[0x22] = uVar2;
  FUN_00479c40(uVar3);
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  FUN_004dc620(iVar1);
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0x9e] = 0;
  param_1[0xa6] = 0;
  param_1[0x9d] = 0;
  FUN_0049e830(0);
  return param_1;
}


