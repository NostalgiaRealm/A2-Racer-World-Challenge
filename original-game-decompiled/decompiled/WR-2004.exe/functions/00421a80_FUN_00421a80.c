
/* ==== FUN_00421a80 @ 00421a80 ==== 
 * signature: undefined FUN_00421a80(void)
 * body: 00421a80-00421b08
 */

void __thiscall FUN_00421a80(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_3 - *param_2;
  fVar3 = param_3[1] - param_2[1];
  fVar6 = param_3[2] - param_2[2];
  fVar2 = *param_4 - *param_2;
  fVar4 = param_4[1] - param_2[1];
  fVar5 = param_4[2] - param_2[2];
  *param_1 = fVar4 * fVar6 - fVar5 * fVar3;
  param_1[1] = fVar5 * fVar1 - fVar2 * fVar6;
  param_1[2] = fVar2 * fVar3 - fVar4 * fVar1;
  return;
}


