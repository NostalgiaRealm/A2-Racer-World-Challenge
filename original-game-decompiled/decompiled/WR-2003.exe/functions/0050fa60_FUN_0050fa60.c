
/* ==== FUN_0050fa60 @ 0050fa60 ==== 
 * signature: undefined FUN_0050fa60(void)
 * body: 0050fa60-0050faa0
 */

undefined4 * __thiscall FUN_0050fa60(undefined4 *param_1,undefined4 *param_2)

{
  *(undefined1 *)param_1 = *(undefined1 *)param_2;
  *param_1 = *param_2;
  FUN_00478090(param_2 + 1);
  FUN_005043f0(param_2 + 2);
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  return param_1;
}


