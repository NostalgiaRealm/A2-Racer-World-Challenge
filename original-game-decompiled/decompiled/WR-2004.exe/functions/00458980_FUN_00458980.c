
/* ==== FUN_00458980 @ 00458980 ==== 
 * signature: undefined FUN_00458980(void)
 * body: 00458980-004589e4
 */

void __fastcall FUN_00458980(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00609dcc;
  if (param_1[3] != 0) {
    (**(code **)(&DAT_00655898 + param_1[4] * 4))(param_1[3]);
  }
  if (param_1[6] != 0) {
    (**(code **)(&DAT_00655898 + param_1[7] * 4))(param_1[6]);
  }
  if (param_1[9] != 0) {
    (**(code **)(&DAT_00655898 + param_1[10] * 4))(param_1[9]);
  }
  if (param_1[0xc] != 0) {
    (**(code **)(&DAT_00655898 + param_1[0xd] * 4))(param_1[0xc]);
  }
  FUN_005883a0();
  return;
}


