
/* ==== FUN_00424430 @ 00424430 ==== 
 * signature: undefined FUN_00424430(void)
 * body: 00424430-00424458
 */

void __fastcall FUN_00424430(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0060909c;
  if ((*(char *)((int)param_1 + 0xb) == '\0') && (param_1[3] != 0)) {
    thunk_FUN_00479b20(param_1[3]);
    param_1[3] = 0;
  }
  return;
}


