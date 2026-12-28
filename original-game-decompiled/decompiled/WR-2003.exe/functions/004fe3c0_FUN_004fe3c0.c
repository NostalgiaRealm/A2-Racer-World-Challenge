
/* ==== FUN_004fe3c0 @ 004fe3c0 ==== 
 * signature: undefined FUN_004fe3c0(void)
 * body: 004fe3c0-004fe3f5
 */

undefined4 * __thiscall FUN_004fe3c0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061a6c0;
  if (param_1[2] != 0) {
    FUN_00423dd0(param_1[2]);
    param_1[2] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


