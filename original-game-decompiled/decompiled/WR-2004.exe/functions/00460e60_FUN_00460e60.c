
/* ==== FUN_00460e60 @ 00460e60 ==== 
 * signature: undefined FUN_00460e60(void)
 * body: 00460e60-00461187
 */

undefined4 * __thiscall FUN_00460e60(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 uVar6;
  
  FUN_00466c70(param_2,param_3);
  param_1[0xc0] = 0;
  FUN_00475d20(s_Carousel_0063042c);
  FUN_0041b5b0(0);
  uVar6 = 0;
  uVar5 = extraout_ECX;
  FUN_004bf620(&param_3);
  FUN_00461190(&param_2,uVar5,uVar6);
  param_1[0xc1] = &PTR_FUN_0060a5c8;
  if (param_3 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  FUN_00475e70();
  FUN_00475d20(s_CurrentItem_006301e0);
  puVar2 = param_1 + 0xcd;
  FUN_00472e80(&param_3,0,1);
  *puVar2 = &PTR_FUN_0060a5a4;
  FUN_00475e70();
  FUN_00475d20(s_FramesPerItem_0063041c);
  puVar3 = param_1 + 0xd9;
  FUN_00472e80(&param_3,1,0);
  *puVar3 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_ItemCount_006301d4);
  FUN_00472e80(&param_3,1,0);
  param_1[0xe5] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_Looping_006301cc);
  FUN_00472d50(&param_3,1,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0xf1] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_ScrollTime_00630410);
  FUN_004732f0(&param_3,0x3dcccccd,0);
  param_1[0x103] = &PTR_FUN_0060a580;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060a4dc;
  iVar4 = thunk_FUN_00479a60(0x2c);
  if (iVar4 == 0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    param_3 = (undefined4 *)FUN_0045d730();
  }
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  if (param_1[0xc0] != 0) {
    piVar1 = (int *)(param_1[0xc0] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0xc0] = param_3;
  if (param_1 != (undefined4 *)param_1[0xc3]) {
    if ((undefined4 *)param_1[0xc3] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xc1;
      FUN_00472c30(&param_3);
    }
    param_3 = param_1 + 0xc1;
    param_1[0xc3] = param_1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xcf]) {
    if ((undefined4 *)param_1[0xcf] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0xcf] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xdb]) {
    if ((undefined4 *)param_1[0xdb] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00472c30(&param_3);
    }
    param_1[0xdb] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xe7]) {
    if ((undefined4 *)param_1[0xe7] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe5;
      FUN_00472c30(&param_3);
    }
    param_1[0xe7] = param_1;
    param_3 = param_1 + 0xe5;
    FUN_00495670(&param_3);
  }
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  iVar4 = thunk_FUN_00479a60(0x28);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00460c60(puVar2,0,0,1,1,0);
  }
  FUN_0045da60(uVar5);
  return param_1;
}


