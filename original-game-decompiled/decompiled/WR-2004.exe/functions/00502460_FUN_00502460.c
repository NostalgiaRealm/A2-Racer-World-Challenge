
/* ==== FUN_00502460 @ 00502460 ==== 
 * signature: undefined FUN_00502460(void)
 * body: 00502460-0050248d
 */

undefined4 * __fastcall FUN_00502460(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 1;
  *(undefined1 *)((int)param_1 + 5) = 0;
  FUN_00501e60(param_1);
  FUN_00502270(param_1);
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_0060ea74;
  return param_1;
}


