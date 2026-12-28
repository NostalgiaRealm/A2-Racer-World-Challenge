
/* ==== FUN_0041fad0 @ 0041fad0 ==== 
 * signature: undefined FUN_0041fad0(void)
 * body: 0041fad0-0041fb36
 */

void __thiscall FUN_0041fad0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_2;
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  fVar4 = *param_2;
  fVar5 = param_2[2];
  fVar6 = param_2[1];
  param_1[0xc] = *param_1 * *param_2 + param_1[1] * param_2[1] + param_1[2] * param_2[2] +
                 param_1[0xc];
  param_1[0xd] = param_1[5] * fVar3 + param_1[6] * fVar2 + param_1[4] * fVar1 + param_1[0xd];
  param_1[0xe] = param_1[9] * fVar6 + param_1[10] * fVar5 + param_1[8] * fVar4 + param_1[0xe];
  return;
}


