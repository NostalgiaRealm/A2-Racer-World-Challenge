
/* ==== FUN_00463ca0 @ 00463ca0 ==== 
 * signature: undefined FUN_00463ca0(void)
 * body: 00463ca0-00464044
 */

undefined4 * __thiscall FUN_00463ca0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  
  FUN_00466c70(param_2,param_3);
  param_1[0xc0] = 0;
  FUN_00475d20(s_BackSpace_006309c8);
  FUN_00473090(&param_3,0x7e,0);
  param_1[0xc1] = &PTR_FUN_0060a73c;
  FUN_00475e70();
  FUN_00475d20(s_Carousel_0063042c);
  FUN_0041b5b0(0);
  uVar6 = 0;
  uVar5 = extraout_ECX;
  FUN_004bf620(&param_3);
  FUN_00461190(&param_2,uVar5,uVar6);
  param_1[0xcb] = &PTR_FUN_0060a9d0;
  if (param_3 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  FUN_00475e70();
  FUN_00475d20(s_CurrentItem_006301e0);
  puVar2 = param_1 + 0xd7;
  FUN_00473090(&param_3,0x41,1);
  *puVar2 = &PTR_FUN_0060a9ac;
  FUN_00475e70();
  FUN_00475d20(s_Items_006309c0);
  FUN_00475d20(s_ABCDEFGHIJKLMNOPQRSTUVWXYZ123456_00630998);
  uVar6 = 0;
  puVar3 = param_1 + 0xe1;
  uVar5 = extraout_ECX_00;
  FUN_00475e60(&param_3);
  FUN_00473af0(&param_2,uVar5,uVar6);
  *puVar3 = &PTR_FUN_0060a0c4;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_Label_00630990);
  FUN_004741b0(&param_3,0,0);
  param_1[0xed] = &PTR_FUN_0060a988;
  FUN_00475e70();
  FUN_00475d20(s_Looping_006301cc);
  FUN_00472d50(&param_3,1,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0xf9] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_ScrollTime_00630410);
  FUN_004732f0(&param_3,0x3dcccccd,0);
  param_1[0x10b] = &PTR_FUN_0060a580;
  FUN_00475e70();
  FUN_004bdac0();
  FUN_004bdac0();
  *param_1 = &PTR_FUN_0060a8e4;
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
  if (param_1 != (undefined4 *)param_1[0xcd]) {
    if ((undefined4 *)param_1[0xcd] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xcb;
      FUN_00472c30(&param_3);
    }
    param_3 = param_1 + 0xcb;
    param_1[0xcd] = param_1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xd9]) {
    if ((undefined4 *)param_1[0xd9] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0xd9] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xe3]) {
    if ((undefined4 *)param_1[0xe3] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00472c30(&param_3);
    }
    param_1[0xe3] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  iVar4 = thunk_FUN_00479a60(0x24);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00463910(puVar2,0x41,0x41,1,1,0);
  }
  FUN_0045da60(uVar5);
  return param_1;
}


