
/* ==== FUN_0053a6d0 @ 0053a6d0 ==== 
 * signature: undefined FUN_0053a6d0(void)
 * body: 0053a6d0-0053a729
 */

undefined4 * __thiscall FUN_0053a6d0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004d5050(param_2,param_3);
  *(undefined1 *)(param_1 + 0xb8) = 0;
  param_1[0xb9] = 0;
  FUN_00475d20(&DAT_00654ebc);
  FUN_0053a890();
  *(undefined1 *)(param_1 + 0xdb) = 0;
  *(undefined1 *)((int)param_1 + 0x36d) = 1;
  *param_1 = &PTR_FUN_0061064c;
  return param_1;
}


