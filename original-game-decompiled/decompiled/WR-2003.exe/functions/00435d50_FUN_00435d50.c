
/* ==== FUN_00435d50 @ 00435d50 ==== 
 * signature: undefined FUN_00435d50(void)
 * body: 00435d50-00435d86
 */

undefined4 * __thiscall FUN_00435d50(undefined4 *param_1,undefined4 param_2,int param_3)

{
  FUN_004359c0(param_2,param_3,3);
  *param_1 = &PTR_FUN_006156a0;
  param_1[0x26] = (float)param_1[0x1e] * *(float *)(param_3 + 0x38);
  param_1[0x27] = *(undefined4 *)(param_3 + 0x3c);
  return param_1;
}


