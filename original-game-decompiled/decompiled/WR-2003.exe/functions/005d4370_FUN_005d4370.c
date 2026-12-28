
/* ==== FUN_005d4370 @ 005d4370 ==== 
 * signature: undefined FUN_005d4370(void)
 * body: 005d4370-005d43d2
 */

void __fastcall FUN_005d4370(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_006201dc;
  if (param_1[0x1c] != 0) {
    FUN_00423dd0(param_1[0x1c]);
    param_1[0x1c] = 0;
  }
  if (param_1[0x2e] != 0) {
    FUN_00423dd0(param_1[0x2e]);
    param_1[0x2e] = 0;
  }
  if (param_1[0x40] != 0) {
    FUN_00423dd0(param_1[0x40]);
    param_1[0x40] = 0;
  }
  FUN_005d8740();
  return;
}


