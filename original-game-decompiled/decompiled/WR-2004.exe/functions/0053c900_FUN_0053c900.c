
/* ==== FUN_0053c900 @ 0053c900 ==== 
 * signature: undefined FUN_0053c900(void)
 * body: 0053c900-0053c93f
 */

void __thiscall FUN_0053c900(int param_1,int param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x10c);
  *(float *)(param_1 + 0x10c) = fVar1;
  if (0.35 < fVar1) {
    *param_3 = 1.0;
    return;
  }
  *param_3 = fVar1 * 2.857143;
  return;
}


