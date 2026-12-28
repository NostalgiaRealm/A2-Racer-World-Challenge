
/* ==== FUN_005109e0 @ 005109e0 ==== 
 * signature: undefined FUN_005109e0(void)
 * body: 005109e0-00510a3b
 */

undefined4 * __thiscall FUN_005109e0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004a4d70(param_2,param_3);
  FUN_004344e0();
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  *param_1 = &PTR_FUN_0060eebc;
  param_1[0x49] = 1;
  *(undefined1 *)(param_1 + 0x4b) = 1;
  return param_1;
}


