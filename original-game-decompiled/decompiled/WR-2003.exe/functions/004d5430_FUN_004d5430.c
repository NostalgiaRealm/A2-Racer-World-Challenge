
/* ==== FUN_004d5430 @ 004d5430 ==== 
 * signature: undefined FUN_004d5430(void)
 * body: 004d5430-004d5455
 */

undefined4 * __thiscall FUN_004d5430(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00619890;
  param_1[0xe] = &PTR_FUN_006198a0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


