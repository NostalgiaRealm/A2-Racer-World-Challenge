
/* ==== FUN_004ddd90 @ 004ddd90 ==== 
 * signature: undefined FUN_004ddd90(void)
 * body: 004ddd90-004dddd4
 */

undefined4 * __thiscall FUN_004ddd90(undefined4 *param_1,undefined4 *param_2)

{
  *(undefined1 *)param_1 = *(undefined1 *)param_2;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  FUN_00475e60(param_2 + 2);
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  return param_1;
}


