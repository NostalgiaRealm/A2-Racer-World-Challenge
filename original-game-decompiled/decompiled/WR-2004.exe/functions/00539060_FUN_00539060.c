
/* ==== FUN_00539060 @ 00539060 ==== 
 * signature: undefined FUN_00539060(void)
 * body: 00539060-005390a1
 */

undefined4 * __thiscall FUN_00539060(undefined4 *param_1,undefined4 *param_2)

{
  *(undefined1 *)param_1 = *(undefined1 *)param_2;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  FUN_00475e60(param_2 + 2);
  return param_1;
}


