
/* ==== FUN_0057b3d0 @ 0057b3d0 ==== 
 * signature: undefined FUN_0057b3d0(void)
 * body: 0057b3d0-0057b418
 */

undefined4 * __thiscall FUN_0057b3d0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00612c94;
  param_1[2] = &PTR_FUN_00612cac;
  FUN_00595310();
  param_1[2] = &PTR_FUN_00612a0c;
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


