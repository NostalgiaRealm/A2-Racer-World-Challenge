
/* ==== FUN_0053c940 @ 0053c940 ==== 
 * signature: undefined FUN_0053c940(void)
 * body: 0053c940-0053c97f
 */

void __thiscall FUN_0053c940(int param_1,int param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x108) = fVar1;
  if (0.35 < fVar1) {
    *param_3 = 1.0;
    return;
  }
  *param_3 = fVar1 * 2.857143;
  return;
}


