
/* ==== FUN_004ae5a0 @ 004ae5a0 ==== 
 * signature: undefined FUN_004ae5a0(void)
 * body: 004ae5a0-004ae61e
 */

undefined4 * __thiscall FUN_004ae5a0(undefined4 *param_1,undefined4 param_2)

{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  FUN_00475d20(&DAT_00654ebc);
  param_1[4] = 0x3f800000;
  FUN_00475d20(&DAT_00654ebc);
  FUN_00475d20(&DAT_00654ebc);
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  param_1[0x11] = param_2;
  param_1[0x12] = 1;
  param_1[0x13] = 1;
  *param_1 = &PTR_FUN_0060ca0c;
  return param_1;
}


