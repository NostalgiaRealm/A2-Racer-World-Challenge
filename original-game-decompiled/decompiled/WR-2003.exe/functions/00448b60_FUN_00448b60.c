
/* ==== FUN_00448b60 @ 00448b60 ==== 
 * signature: undefined FUN_00448b60(void)
 * body: 00448b60-00448b8a
 */

void __thiscall FUN_00448b60(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_3[1];
  fVar3 = *param_2;
  fVar4 = *param_3;
  param_1[2] = param_2[2] * param_3[2];
  *param_1 = fVar3 * fVar4;
  param_1[1] = fVar1 * fVar2;
  return;
}


