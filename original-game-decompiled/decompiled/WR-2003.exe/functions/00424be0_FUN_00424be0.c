
/* ==== FUN_00424be0 @ 00424be0 ==== 
 * signature: undefined FUN_00424be0(void)
 * body: 00424be0-00424c1e
 */

undefined4 * __thiscall FUN_00424be0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00615098;
  if (((param_1[2] & 0xff000000) == 0) && (param_1[3] != 0)) {
    FUN_00423dd0(param_1[3]);
    param_1[3] = 0;
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


