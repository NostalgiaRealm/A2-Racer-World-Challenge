
/* ==== FUN_00434df0 @ 00434df0 ==== 
 * signature: undefined FUN_00434df0(void)
 * body: 00434df0-00434e26
 */

undefined4 * __thiscall FUN_00434df0(undefined4 *param_1,undefined4 param_2,int param_3)

{
  FUN_00434ae0(param_2,param_3,3);
  *param_1 = &PTR_FUN_006096a8;
  param_1[0x26] = (float)param_1[0x1e] * *(float *)(param_3 + 0x38);
  param_1[0x27] = *(undefined4 *)(param_3 + 0x3c);
  return param_1;
}


