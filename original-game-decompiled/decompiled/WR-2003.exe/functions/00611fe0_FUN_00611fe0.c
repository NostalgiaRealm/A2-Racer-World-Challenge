
/* ==== FUN_00611fe0 @ 00611fe0 ==== 
 * signature: undefined FUN_00611fe0(void)
 * body: 00611fe0-00612015
 */

undefined4 * __thiscall FUN_00611fe0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00620638;
  if (param_1[1] != 0) {
    FUN_0047bb80(param_1[1],param_1[2] << 2);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


