
/* ==== FUN_00417190 @ 00417190 ==== 
 * signature: undefined FUN_00417190(void)
 * body: 00417190-004171f4
 */

undefined4 * __thiscall FUN_00417190(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_AppStateMenuBootDemo_0062d0ac);
  FUN_0051730c(&local_4,param_2);
  FUN_00475e70();
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *param_1 = &PTR_FUN_00608dec;
  return param_1;
}


