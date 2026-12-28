
/* ==== FUN_005afde0 @ 005afde0 ==== 
 * signature: undefined FUN_005afde0(void)
 * body: 005afde0-005afe11
 */

undefined4 * __thiscall FUN_005afde0(undefined4 *param_1,byte param_2)

{
  FUN_00423dd0(*param_1);
  if (param_1[3] != 0) {
    FUN_005afde0(1);
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


