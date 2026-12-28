
/* ==== FUN_00606630 @ 00606630 ==== 
 * signature: undefined FUN_00606630(void)
 * body: 00606630-00606683
 */

undefined4 * __thiscall FUN_00606630(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0046cff0(param_2,param_3);
  FUN_00475cf0();
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  param_1[0x25] = 0x3f800000;
  param_1[0x27] = 1;
  *param_1 = &PTR_FUN_0061498c;
  return param_1;
}


