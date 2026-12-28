
/* ==== FUN_00432870 @ 00432870 ==== 
 * signature: undefined FUN_00432870(void)
 * body: 00432870-004328a5
 */

undefined4 * __thiscall FUN_00432870(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00615400;
  if (param_1[1] != 0) {
    FUN_00423dd0(param_1[1]);
    param_1[1] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


