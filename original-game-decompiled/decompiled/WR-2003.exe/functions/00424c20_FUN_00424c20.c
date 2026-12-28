
/* ==== FUN_00424c20 @ 00424c20 ==== 
 * signature: undefined FUN_00424c20(void)
 * body: 00424c20-00424c4a
 */

void __fastcall FUN_00424c20(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00615098;
  if (((param_1[2] & 0xff000000) == 0) && (param_1[3] != 0)) {
    FUN_00423dd0(param_1[3]);
    param_1[3] = 0;
  }
  return;
}


