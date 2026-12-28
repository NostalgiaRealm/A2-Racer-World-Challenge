
/* ==== FUN_0040dc60 @ 0040dc60 ==== 
 * signature: undefined FUN_0040dc60(void)
 * body: 0040dc60-0040dc8c
 */

void __thiscall FUN_0040dc60(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  param_3 = 1.0 / param_3;
  fVar1 = param_1[2];
  fVar2 = param_1[1];
  *param_2 = param_3 * *param_1;
  param_2[1] = param_3 * fVar2;
  param_2[2] = param_3 * fVar1;
  return;
}


