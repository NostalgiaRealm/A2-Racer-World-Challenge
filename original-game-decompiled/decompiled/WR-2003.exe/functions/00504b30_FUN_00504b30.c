
/* ==== FUN_00504b30 @ 00504b30 ==== 
 * signature: undefined FUN_00504b30(void)
 * body: 00504b30-00504b35;00504b37-00504b5b
 */

undefined4 * __thiscall FUN_00504b30(undefined4 *param_1,undefined4 param_2)

{
  FUN_00504740();
  *param_1 = &PTR_FUN_0061a870;
  FUN_004780e0(&DAT_00665d14);
  *(undefined1 *)(param_1 + 2) = 1;
  param_1[4] = param_2;
  return param_1;
}


