
/* ==== FUN_004fefc0 @ 004fefc0 ==== 
 * signature: undefined FUN_004fefc0(void)
 * body: 004fefc0-004feff5
 */

undefined4 * __thiscall FUN_004fefc0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061a708;
  if (param_1[9] != 0) {
    FUN_00423dd0(param_1[9]);
  }
  FUN_004feb80();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


