
/* ==== FUN_00507010 @ 00507010 ==== 
 * signature: undefined FUN_00507010(void)
 * body: 00507010-0050703d
 */

undefined4 * __fastcall FUN_00507010(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  FUN_005069e0(param_1);
  FUN_00506e10(param_1);
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_0061aa4c;
  return param_1;
}


