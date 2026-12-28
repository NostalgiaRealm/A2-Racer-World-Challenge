
/* ==== FUN_004a38a0 @ 004a38a0 ==== 
 * signature: undefined FUN_004a38a0(void)
 * body: 004a38a0-004a3914
 */

undefined4 * __thiscall FUN_004a38a0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_SkyBox_0062b788);
  param_1[1] = 0;
  FUN_00475e60(&local_4);
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  FUN_004791f0();
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_0060c33c;
  FUN_00475e70();
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  FUN_00475e60(param_2);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *param_1 = &PTR_FUN_0060c644;
  return param_1;
}


