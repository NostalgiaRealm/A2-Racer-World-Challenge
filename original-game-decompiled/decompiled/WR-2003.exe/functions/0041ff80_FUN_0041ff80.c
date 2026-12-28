
/* ==== FUN_0041ff80 @ 0041ff80 ==== 
 * signature: undefined FUN_0041ff80(void)
 * body: 0041ff80-0041ffe1
 */

void __thiscall FUN_0041ff80(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - param_1[0xc];
  fVar3 = param_2[1] - param_1[0xd];
  fVar2 = param_2[2] - param_1[0xe];
  *param_3 = *param_1 * fVar1 + param_1[4] * fVar3 + param_1[8] * fVar2;
  param_3[1] = param_1[1] * fVar1 + param_1[5] * fVar3 + param_1[9] * fVar2;
  param_3[2] = param_1[2] * fVar1 + param_1[6] * fVar3 + param_1[10] * fVar2;
  return;
}


