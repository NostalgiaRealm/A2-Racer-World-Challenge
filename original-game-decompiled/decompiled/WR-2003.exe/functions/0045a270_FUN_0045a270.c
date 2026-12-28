
/* ==== FUN_0045a270 @ 0045a270 ==== 
 * signature: undefined FUN_0045a270(void)
 * body: 0045a270-0045a2d5
 */

void __fastcall FUN_0045a270(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00615dcc;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00663d78 + param_1[4] * 4))(param_1[3]);
  }
  if (param_1[6] != 0) {
    (**(code **)(&DAT_00663d78 + param_1[7] * 4))(param_1[6]);
  }
  if (param_1[9] != 0) {
    (**(code **)(&DAT_00663d78 + param_1[10] * 4))(param_1[9]);
  }
  if (param_1[0xc] != 0) {
    (**(code **)(&DAT_00663d78 + param_1[0xd] * 4))(param_1[0xc]);
  }
  FUN_0058ef10();
  return;
}


