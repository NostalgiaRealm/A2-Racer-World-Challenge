
/* ==== FUN_004feb40 @ 004feb40 ==== 
 * signature: undefined FUN_004feb40(void)
 * body: 004feb40-004feb71
 */

undefined4 * __thiscall FUN_004feb40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061a6e8;
  FUN_00423dd0(param_1[8]);
  FUN_004fe400();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


