
/* ==== FUN_00466c70 @ 00466c70 ==== 
 * signature: undefined FUN_00466c70(void)
 * body: 00466c70-00466f1e
 */

undefined4 * __thiscall FUN_00466c70(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0045e470(param_2,param_3);
  FUN_00475d20(s_Focussed_00630c44);
  puVar1 = param_1 + 0x66;
  FUN_00472d50(&param_3,0,1);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar1 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  FUN_00475d20(s_TabNext_00630cf4);
  puVar2 = param_1 + 0x78;
  FUN_004741b0(&param_3,0,0);
  *puVar2 = &PTR_FUN_0060abe0;
  FUN_00475e70();
  FUN_00475d20(s_TabPrev_00630cec);
  puVar3 = param_1 + 0x84;
  FUN_00466f20(&param_3,0);
  *puVar3 = &PTR_FUN_0060abe0;
  FUN_00475e70();
  FUN_00475d20(s_NextUp_00630ce4);
  FUN_00466f20(&param_3,0);
  param_1[0x90] = &PTR_FUN_0060abe0;
  FUN_00475e70();
  FUN_00475d20(s_NextDown_00630cd8);
  FUN_00466f20(&param_3,0);
  param_1[0x9c] = &PTR_FUN_0060abe0;
  FUN_00475e70();
  FUN_00475d20(s_NextLeft_00630ccc);
  FUN_00466f20(&param_3,0);
  param_1[0xa8] = &PTR_FUN_0060abe0;
  FUN_00475e70();
  FUN_00475d20(s_NextRight_00630cc0);
  FUN_00466f20(&param_3,0);
  param_1[0xb4] = &PTR_FUN_0060abe0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060a304;
  if (param_1 != (undefined4 *)param_1[0x68]) {
    if ((undefined4 *)param_1[0x68] != (undefined4 *)0x0) {
      param_3 = puVar1;
      FUN_00472c30(&param_3);
    }
    param_1[0x68] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x7a]) {
    if ((undefined4 *)param_1[0x7a] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0x7a] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x86]) {
    if ((undefined4 *)param_1[0x86] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00472c30(&param_3);
    }
    param_1[0x86] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0x92]) {
    if ((undefined4 *)param_1[0x92] != (undefined4 *)0x0) {
      param_3 = param_1 + 0x90;
      FUN_00472c30(&param_3);
    }
    param_1[0x92] = param_1;
    param_3 = param_1 + 0x90;
    FUN_00495670(&param_3);
  }
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  FUN_0046d650(param_1);
  return param_1;
}


