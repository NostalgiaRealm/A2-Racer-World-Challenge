
/* ==== FUN_00423cb0 @ 00423cb0 ==== 
 * signature: undefined FUN_00423cb0(void)
 * body: 00423cb0-00423cfa
 */

void __thiscall FUN_00423cb0(int param_1,int *param_2,float *param_3,undefined4 *param_4)

{
  *param_3 = *(float *)(param_1 + 0xa0 + param_2[3] * 4) * (float)*param_2;
  param_3[1] = *(float *)(param_1 + 0xa0 + param_2[3] * 4) * (float)param_2[1];
  param_3[2] = *(float *)(param_1 + 0xa0 + param_2[3] * 4) * (float)param_2[2];
  *param_4 = *(undefined4 *)(param_1 + 0xa0 + param_2[4] * 4);
  return;
}


