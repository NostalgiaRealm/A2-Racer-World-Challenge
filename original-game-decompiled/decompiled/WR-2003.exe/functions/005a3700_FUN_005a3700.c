
/* ==== FUN_005a3700 @ 005a3700 ==== 
 * signature: undefined FUN_005a3700(void)
 * body: 005a3700-005a373a
 */

undefined4 * __thiscall FUN_005a3700(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061f798;
  FUN_00423dd0(param_1[0x11]);
  FUN_00423dd0(param_1[0x13]);
  *param_1 = &PTR_FUN_0061e924;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


