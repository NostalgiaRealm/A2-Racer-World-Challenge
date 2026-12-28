
/* ==== FUN_004677e0 @ 004677e0 ==== 
 * signature: undefined FUN_004677e0(void)
 * body: 004677e0-00467e65
 */

undefined4 * __thiscall FUN_004677e0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar3 = param_2;
  FUN_0045e470(param_2,param_3);
  FUN_0046f470(uVar3);
  FUN_00475d20(s_Alignment_006306fc);
  FUN_00472e80(&param_3,0,0);
  param_1[0x8c] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_Bilerp_006306f4);
  puVar1 = param_1 + 0x98;
  FUN_00472d50(&param_3,0,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar1 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_CharSpacing_006306e8);
  FUN_00473560(&param_3,0,0,0);
  param_1[0xaa] = &PTR_FUN_0060a784;
  FUN_00475e70();
  FUN_00475d20(&DAT_006306e0);
  puVar2 = param_1 + 0xb9;
  FUN_00472d50(&param_3,0,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar2 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_Color_006306d8);
  FUN_00473800(&param_3,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0);
  param_1[0xcb] = &PTR_FUN_0060a760;
  FUN_00475e70();
  FUN_00475d20(&DAT_006306d0);
  FUN_00473090(&param_3,0x7e,0);
  param_1[0xe0] = &PTR_FUN_0060a73c;
  FUN_00475e70();
  FUN_00475d20(s_Displacement_006306c0);
  FUN_00473560(&param_3,0,0,0);
  param_1[0xea] = &PTR_FUN_0060a784;
  FUN_00475e70();
  FUN_00475d20(s_FixedBlending_006306b0);
  FUN_00472d50(&param_3,1,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0xf9] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_FixedColor_006306a4);
  FUN_00472d50(&param_3,1,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0x10b] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(&DAT_0063069c);
  FUN_004bf0d0(0);
  uVar4 = 0;
  uVar3 = extraout_ECX;
  FUN_004bf620(&param_3);
  FUN_00473f20(&param_2,uVar3,uVar4);
  param_1[0x11d] = &PTR_FUN_0060a718;
  if (param_3 != (undefined4 *)0x0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  FUN_00475d20(s_Lines_00630694);
  FUN_00472e80(&param_3,1,0);
  param_1[0x129] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_Scale_0063068c);
  FUN_004732f0(&param_3,0x3f800000,0);
  param_1[0x135] = &PTR_FUN_0060a580;
  FUN_00475e70();
  FUN_00475d20(&DAT_00630d70);
  FUN_00475d20(&DAT_00654ebc);
  uVar4 = 0;
  uVar3 = extraout_ECX_00;
  FUN_00475e60(&param_3);
  FUN_00473af0(&param_2,uVar3,uVar4);
  param_1[0x141] = &PTR_FUN_0060a0c4;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_TextID_00630d68);
  FUN_00472e80(&param_3,0xffffffff,0);
  param_1[0x14d] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_WordWrap_00630674);
  FUN_00472d50(&param_3,0,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0x159] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060ac64;
  if (param_1 != (undefined4 *)param_1[0x8e]) {
    if ((undefined4 *)param_1[0x8e] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x8c;
      FUN_00472c30(&param_3);
    }
    param_3 = param_1 + 0x8c;
    param_1[0x8e] = param_1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x9a]) {
    if ((undefined4 *)param_1[0x9a] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00472c30(&param_3);
    }
    param_1[0x9a] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xac]) {
    if ((undefined4 *)param_1[0xac] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xaa;
      FUN_00472c30(&param_3);
    }
    param_1[0xac] = param_1;
    param_3 = param_1 + 0xaa;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xbb]) {
    if ((undefined4 *)param_1[0xbb] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0xbb] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xcd]) {
    if ((undefined4 *)param_1[0xcd] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xcb;
      FUN_00472c30(&param_3);
    }
    param_1[0xcd] = param_1;
    param_3 = param_1 + 0xcb;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xe2]) {
    if ((undefined4 *)param_1[0xe2] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xe0;
      FUN_00472c30(&param_3);
    }
    param_1[0xe2] = param_1;
    param_3 = param_1 + 0xe0;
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
  return param_1;
}


