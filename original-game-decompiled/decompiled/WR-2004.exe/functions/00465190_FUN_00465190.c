
/* ==== FUN_00465190 @ 00465190 ==== 
 * signature: undefined FUN_00465190(void)
 * body: 00465190-0046542c
 */

undefined4 * __thiscall FUN_00465190(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 extraout_ECX;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_00466c70(param_2,param_3);
  FUN_00475d20(s_BackSpace_006309c8);
  puVar1 = param_1 + 0xc0;
  FUN_00473090(&param_3,0x7e,0);
  *puVar1 = &PTR_FUN_0060a73c;
  FUN_00475e70();
  FUN_00475d20(s_Characters_00630b50);
  FUN_00475d20(s_ABCDEFGHIJKLMNOPQRSTUVWXYZ123456_00630998);
  uVar5 = 0;
  puVar2 = param_1 + 0xca;
  uVar4 = extraout_ECX;
  FUN_00475e60(&param_3);
  FUN_00473af0(&param_2,uVar4,uVar5);
  *puVar2 = &PTR_FUN_0060a0c4;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475d20(s_ColCount_00630b44);
  FUN_00472e80(&param_3,6,0);
  param_1[0xd6] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_RowCount_00630b38);
  FUN_00472e80(&param_3,6,0);
  param_1[0xe2] = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  FUN_004bdac0();
  FUN_00475d20(s_TextLength_00630b2c);
  puVar3 = param_1 + 0xf2;
  FUN_00472e80(&param_3,8,0);
  *puVar3 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(&DAT_00654ebc);
  param_1[0xff] = 0;
  FUN_004bdac0();
  *(undefined1 *)(param_1 + 0x102) = 0x20;
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *param_1 = &PTR_FUN_0060aa54;
  if (param_1 != (undefined4 *)param_1[0xc2]) {
    if ((undefined4 *)param_1[0xc2] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00472c30(&param_3);
    }
    param_1[0xc2] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xcc]) {
    if ((undefined4 *)param_1[0xcc] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0xcc] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xf4]) {
    if ((undefined4 *)param_1[0xf4] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00472c30(&param_3);
    }
    param_1[0xf4] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xd8]) {
    if ((undefined4 *)param_1[0xd8] != (undefined4 *)0x0) {
      param_3 = param_1 + 0xd6;
      FUN_00472c30(&param_3);
    }
    param_1[0xd8] = param_1;
    param_3 = param_1 + 0xd6;
    FUN_00495670(&param_3);
  }
  FUN_0046d650(param_1);
  return param_1;
}


