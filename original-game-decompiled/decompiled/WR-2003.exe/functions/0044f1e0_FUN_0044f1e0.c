
/* ==== FUN_0044f1e0 @ 0044f1e0 ==== 
 * signature: undefined FUN_0044f1e0(void)
 * body: 0044f1e0-0044f21a
 */

undefined4 * __thiscall FUN_0044f1e0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00615b4c;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00663d8c + param_1[4] * 4))(param_1[3]);
  }
  FUN_0058ef10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


