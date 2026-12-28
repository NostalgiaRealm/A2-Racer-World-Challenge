
/* ==== FUN_005bef10 @ 005bef10 ==== 
 * signature: undefined FUN_005bef10(void)
 * body: 005bef10-005bef84
 */

undefined4 * __thiscall FUN_005bef10(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061fd00;
  FUN_00423dd0(param_1[4]);
  FUN_00423dd0(param_1[5]);
  FUN_00423dd0(param_1[6]);
  FUN_00423dd0(param_1[7]);
  FUN_00423dd0(param_1[8]);
  FUN_00423dd0(param_1[9]);
  FUN_00423dd0(param_1[10]);
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


