
/* ==== FUN_0041eee0 @ 0041eee0 ==== 
 * signature: undefined FUN_0041eee0(void)
 * body: 0041eee0-0041ef26
 */

void __thiscall FUN_0041eee0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = -(param_2[1] * param_3[1] + param_3[2] * param_2[2] + *param_2 * *param_3);
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = *param_3;
  fVar4 = *param_2;
  param_1[2] = fVar5 * param_3[2] + param_2[2];
  *param_1 = fVar5 * fVar3 + fVar4;
  param_1[1] = fVar5 * fVar1 + fVar2;
  return;
}


