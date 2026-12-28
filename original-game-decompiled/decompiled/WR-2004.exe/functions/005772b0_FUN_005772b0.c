
/* ==== FUN_005772b0 @ 005772b0 ==== 
 * signature: undefined FUN_005772b0(void)
 * body: 005772b0-005772d2
 */

undefined4 * __fastcall FUN_005772b0(undefined4 *param_1)

{
  FUN_00588770();
  *param_1 = &PTR_FUN_00608870;
  *(undefined2 *)(param_1 + 5) = 0xec;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 1;
  return param_1;
}


