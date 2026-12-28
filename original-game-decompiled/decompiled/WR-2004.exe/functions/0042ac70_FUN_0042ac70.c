
/* ==== FUN_0042ac70 @ 0042ac70 ==== 
 * signature: undefined FUN_0042ac70(void)
 * body: 0042ac70-0042acac
 */

undefined4 * __thiscall FUN_0042ac70(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_006091d4;
  if (param_1[1] != 0) {
    FUN_00423660(param_1[1]);
    param_1[1] = 0;
  }
  FUN_0043fcd0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


