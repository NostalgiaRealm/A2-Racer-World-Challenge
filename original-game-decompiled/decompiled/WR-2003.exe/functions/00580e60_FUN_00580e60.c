
/* ==== FUN_00580e60 @ 00580e60 ==== 
 * signature: undefined FUN_00580e60(void)
 * body: 00580e60-00580ea8
 */

undefined4 * __thiscall FUN_00580e60(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061eba8;
  param_1[2] = &PTR_FUN_0061ebc0;
  FUN_0059c390();
  param_1[2] = &PTR_FUN_0061e924;
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


