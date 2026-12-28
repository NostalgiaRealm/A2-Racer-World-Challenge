
/* ==== FUN_004c5920 @ 004c5920 ==== 
 * signature: undefined FUN_004c5920(void)
 * body: 004c5920-004c5956
 */

float * __thiscall FUN_004c5920(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar1 = *param_3;
  fVar2 = *param_2;
  fVar3 = (float10)FUN_005593e2((double)((*param_1 - *param_2) / (fVar1 - fVar2)));
  *param_1 = (float)((float10)*param_1 - fVar3 * (float10)(fVar1 - fVar2));
  return param_1;
}


