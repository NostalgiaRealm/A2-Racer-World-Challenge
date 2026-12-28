
/* ==== FUN_0041edc0 @ 0041edc0 ==== 
 * signature: undefined FUN_0041edc0(void)
 * body: 0041edc0-0041ee14
 */

void __thiscall FUN_0041edc0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 1.0 - param_4;
  fVar1 = param_2[2];
  fVar2 = param_3[2];
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  *param_1 = param_4 * *param_3 + fVar5 * *param_2;
  param_1[1] = param_4 * fVar4 + fVar5 * fVar3;
  param_1[2] = param_4 * fVar2 + fVar5 * fVar1;
  return;
}


