
/* ==== FUN_0040de60 @ 0040de60 ==== 
 * signature: undefined FUN_0040de60(void)
 * body: 0040de60-0040de8c
 */

void __thiscall FUN_0040de60(float *param_1,float *param_2,float param_3)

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


