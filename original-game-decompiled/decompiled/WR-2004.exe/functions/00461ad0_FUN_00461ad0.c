
/* ==== FUN_00461ad0 @ 00461ad0 ==== 
 * signature: undefined FUN_00461ad0(void)
 * body: 00461ad0-00462220
 */

undefined4 * __thiscall FUN_00461ad0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = param_2;
  FUN_00466c70(param_2,param_3);
  FUN_0046f470(uVar3);
  FUN_00475d20(s_CurrentItem_006301e0);
  FUN_00472e80(&param_3,0,1);
  param_1[0xe6] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_ItemCount_006301d4);
  FUN_00472e80(&param_3,1,0);
  param_1[0xf2] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_Looping_006301cc);
  puVar1 = param_1 + 0xfe;
  FUN_00472d50(&param_3,1,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar1 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_Alignment_006306fc);
  FUN_00472e80(&param_3,0,0);
  param_1[0x110] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_Bilerp_006306f4);
  puVar2 = param_1 + 0x11c;
  FUN_00472d50(&param_3,0,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar2 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_CharSpacing_006306e8);
  FUN_00473560(&param_3,0,0,0);
  param_1[0x12e] = &PTR_FUN_0060a784;
  FUN_00475e70();
  FUN_00475d20(&DAT_006306e0);
  FUN_00472d50(&param_3,0,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0x13d] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_Color_006306d8);
  FUN_00473800(&param_3,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
  param_1[0x14f] = &PTR_FUN_0060a760;
  FUN_00475e70();
  FUN_00475d20(&DAT_006306d0);
  FUN_00473090(&param_3,0x7e,0);
  param_1[0x164] = &PTR_FUN_0060a73c;
  FUN_00475e70();
  FUN_00475d20(s_Displacement_006306c0);
  FUN_00473560(&param_3,0,0,0);
  param_1[0x16e] = &PTR_FUN_0060a784;
  FUN_00475e70();
  FUN_00475d20(s_FixedBlending_006306b0);
  FUN_00472d50(&param_3,1,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0x17d] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_FixedColor_006306a4);
  FUN_00472d50(&param_3,1,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[399] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(&DAT_0063069c);
  FUN_004bf0d0(0);
  uVar4 = 0;
  uVar3 = extraout_ECX;
  FUN_004bf620(&param_3);
  FUN_00473f20(&param_2,uVar3,uVar4);
  param_1[0x1a1] = &PTR_FUN_0060a718;
  if (param_3 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  FUN_00475d20(s_Lines_00630694);
  FUN_00472e80(&param_3,1,0);
  param_1[0x1ad] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_Scale_0063068c);
  FUN_004732f0(&param_3,0x3f800000,0);
  param_1[0x1b9] = &PTR_FUN_0060a580;
  FUN_00475e70();
  FUN_00475d20(s_TextNode_00630680);
  FUN_0041b5b0(0);
  uVar4 = 0;
  uVar3 = extraout_ECX_00;
  FUN_004bf620(&param_3);
  FUN_00474490(&param_2,uVar3,uVar4);
  param_1[0x1c5] = &PTR_FUN_0060a5ec;
  if (param_3 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  FUN_00475e70();
  FUN_00475d20(s_WordWrap_00630674);
  FUN_00472d50(&param_3,0,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0x1d1] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_004bdac0();
  FUN_004bdac0();
  *param_1 = &PTR_FUN_0060a674;
  if (param_1 != (undefined4 *)param_1[0xe8]) {
    if ((undefined4 *)param_1[0xe8] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe6;
      FUN_00472c30(&param_3);
    }
    param_3 = param_1 + 0xe6;
    param_1[0xe8] = param_1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xf4]) {
    if ((undefined4 *)param_1[0xf4] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xf2;
      FUN_00472c30(&param_3);
    }
    param_3 = param_1 + 0xf2;
    param_1[0xf4] = param_1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x100]) {
    if ((undefined4 *)param_1[0x100] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00472c30(&param_3);
    }
    param_1[0x100] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x112]) {
    if ((undefined4 *)param_1[0x112] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x110;
      FUN_00472c30(&param_3);
    }
    param_1[0x112] = param_1;
    param_3 = param_1 + 0x110;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x11e]) {
    if ((undefined4 *)param_1[0x11e] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0x11e] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x130]) {
    if ((undefined4 *)param_1[0x130] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x12e;
      FUN_00472c30(&param_3);
    }
    param_1[0x130] = param_1;
    param_3 = param_1 + 0x12e;
    FUN_00495670(&param_3);
  }
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  return param_1;
}


