
/* ==== FUN_004cb010 @ 004cb010 ==== 
 * signature: undefined FUN_004cb010(void)
 * body: 004cb010-004cb04a
 */

undefined4 * __thiscall FUN_004cb010(undefined4 *param_1,undefined4 param_2)

{
  FUN_004a46f0(param_2);
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 1;
  param_1[0xd] = 0x47c35000;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)((int)param_1 + 0x42) = 0;
  *param_1 = &PTR_FUN_0060d69c;
  return param_1;
}


