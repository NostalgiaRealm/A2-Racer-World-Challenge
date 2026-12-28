
/* ==== FUN_0044c030 @ 0044c030 ==== 
 * signature: undefined FUN_0044c030(void)
 * body: 0044c030-0044c06a
 */

undefined4 * __thiscall FUN_0044c030(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00615930;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00663d78 + param_1[4] * 4))(param_1[3]);
  }
  FUN_0058ef10();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


