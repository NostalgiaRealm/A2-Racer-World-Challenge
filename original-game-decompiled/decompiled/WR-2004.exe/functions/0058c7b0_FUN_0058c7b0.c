
/* ==== FUN_0058c7b0 @ 0058c7b0 ==== 
 * signature: undefined FUN_0058c7b0(void)
 * body: 0058c7b0-0058c7df
 */

void __thiscall FUN_0058c7b0(float *param_1,float param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fsin((float10)param_2 * (float10)0.5);
  fVar2 = (float10)fcos((float10)param_2 * (float10)0.5);
  *param_1 = (float)fVar2;
  param_1[1] = (float)(fVar1 * (float10)*param_3);
  param_1[2] = (float)(fVar1 * (float10)param_3[1]);
  param_1[3] = (float)(fVar1 * (float10)param_3[2]);
  return;
}


