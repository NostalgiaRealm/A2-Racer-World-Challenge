
/* ==== FUN_00500050 @ 00500050 ==== 
 * signature: undefined FUN_00500050(void)
 * body: 00500050-0050007b
 */

undefined4 * __thiscall FUN_00500050(undefined4 *param_1,undefined4 param_2)

{
  FUN_004ffc80();
  *param_1 = &PTR_FUN_0060e898;
  FUN_00475eb0(&DAT_006577a0);
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[4] = param_2;
  return param_1;
}


