
/* ==== FUN_0041e870 @ 0041e870 ==== 
 * signature: undefined FUN_0041e870(void)
 * body: 0041e870-0041e8ae
 */

void __thiscall FUN_0041e870(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = -(param_2[1] * param_3[1] + param_3[2] * param_2[2] + *param_2 * *param_3);
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  *param_1 = fVar5 * *param_3 + *param_2;
  param_1[1] = fVar5 * fVar1 + fVar2;
  param_1[2] = fVar5 * fVar3 + fVar4;
  return;
}


