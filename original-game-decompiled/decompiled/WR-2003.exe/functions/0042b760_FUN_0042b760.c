
/* ==== FUN_0042b760 @ 0042b760 ==== 
 * signature: undefined FUN_0042b760(void)
 * body: 0042b760-0042b79c
 */

undefined4 * __thiscall FUN_0042b760(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006151cc;
  if (param_1[1] != 0) {
    FUN_00423e10(param_1[1]);
    param_1[1] = 0;
  }
  FUN_00441260();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


