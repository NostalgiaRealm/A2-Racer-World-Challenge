
/* ==== FUN_0045b560 @ 0045b560 ==== 
 * signature: undefined FUN_0045b560(void)
 * body: 0045b560-0045b595
 */

undefined4 * __thiscall FUN_0045b560(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00615cec;
  if (param_1[1] != 0) {
    FUN_0047bb80(param_1[1],param_1[2] << 2);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


