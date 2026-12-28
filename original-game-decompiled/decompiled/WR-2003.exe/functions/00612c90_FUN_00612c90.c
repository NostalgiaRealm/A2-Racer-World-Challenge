
/* ==== FUN_00612c90 @ 00612c90 ==== 
 * signature: undefined FUN_00612c90(void)
 * body: 00612c90-00612ce3
 */

undefined4 * __thiscall FUN_00612c90(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_0046ed40(param_2,param_3);
  FUN_00477f20();
  *(undefined1 *)((int)param_1 + 0x91) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  param_1[0x25] = 0x3f800000;
  param_1[0x27] = 1;
  *param_1 = &PTR_FUN_0062085c;
  return param_1;
}


