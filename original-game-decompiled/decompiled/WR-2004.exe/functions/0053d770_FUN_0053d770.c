
/* ==== FUN_0053d770 @ 0053d770 ==== 
 * signature: undefined FUN_0053d770(void)
 * body: 0053d770-0053d7ce
 */

undefined4 * __thiscall
FUN_0053d770(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004a1a90(param_2,param_3);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = param_4;
  FUN_00475e60(&stack0x00000010);
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *param_1 = &PTR_FUN_006107d4;
  FUN_00475e70();
  return param_1;
}


