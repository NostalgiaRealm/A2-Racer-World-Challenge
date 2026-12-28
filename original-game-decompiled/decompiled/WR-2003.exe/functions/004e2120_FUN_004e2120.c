
/* ==== FUN_004e2120 @ 004e2120 ==== 
 * signature: undefined FUN_004e2120(void)
 * body: 004e2120-004e2164
 */

undefined4 * __thiscall FUN_004e2120(undefined4 *param_1,undefined4 *param_2)

{
  *(undefined1 *)param_1 = *(undefined1 *)param_2;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  FUN_00478090(param_2 + 2);
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  return param_1;
}


