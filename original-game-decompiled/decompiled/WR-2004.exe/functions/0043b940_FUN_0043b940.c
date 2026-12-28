
/* ==== FUN_0043b940 @ 0043b940 ==== 
 * signature: undefined FUN_0043b940(void)
 * body: 0043b940-0043b999
 */

undefined4 * __thiscall FUN_0043b940(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_00426590(param_2,param_3);
  param_1[0x20] = &PTR_FUN_0060935c;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *param_1 = &PTR_FUN_00609724;
  param_1[0x20] = &PTR_FUN_00609710;
  param_1[0x21] = 0xffffffff;
  return param_1;
}


