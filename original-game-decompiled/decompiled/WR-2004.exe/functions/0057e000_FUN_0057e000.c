
/* ==== FUN_0057e000 @ 0057e000 ==== 
 * signature: undefined FUN_0057e000(void)
 * body: 0057e000-0057e02c
 */

undefined4 * __thiscall FUN_0057e000(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00612cac;
  FUN_00595310();
  *param_1 = &PTR_FUN_00612a0c;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


