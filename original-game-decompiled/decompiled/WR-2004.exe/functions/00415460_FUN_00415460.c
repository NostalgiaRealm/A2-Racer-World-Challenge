
/* ==== FUN_00415460 @ 00415460 ==== 
 * signature: undefined FUN_00415460(void)
 * body: 00415460-004154e1
 */

undefined4 * __thiscall FUN_00415460(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_AppSubStateGameFinished_0062ce9c);
  FUN_004ffc20(&local_4,param_2);
  FUN_00475e70();
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = param_3;
  param_1[0xf] = 0;
  param_1[0x10] = 0xbf800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x11] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x13) = 1;
  *param_1 = &PTR_FUN_00608d64;
  *(undefined2 *)(param_1 + 9) = 0;
  return param_1;
}


