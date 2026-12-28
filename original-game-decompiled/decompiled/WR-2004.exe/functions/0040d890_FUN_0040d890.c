
/* ==== FUN_0040d890 @ 0040d890 ==== 
 * signature: undefined FUN_0040d890(void)
 * body: 0040d890-0040d8bb
 */

undefined4 * __thiscall FUN_0040d890(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00608670;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  FUN_0054b290();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


