
/* ==== FUN_0053e460 @ 0053e460 ==== 
 * signature: undefined FUN_0053e460(void)
 * body: 0053e460-0053e4a1
 */

undefined4 * __thiscall FUN_0053e460(undefined4 *param_1,undefined4 *param_2)

{
  *(undefined1 *)param_1 = *(undefined1 *)param_2;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  FUN_00478090(param_2 + 2);
  return param_1;
}


