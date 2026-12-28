
/* ==== FUN_00428df0 @ 00428df0 ==== 
 * signature: undefined FUN_00428df0(void)
 * body: 00428df0-00428e20
 */

void __thiscall FUN_00428df0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  *param_1 = param_4 * *param_3 + *param_2;
  param_1[1] = param_4 * fVar1 + fVar2;
  param_1[2] = param_4 * fVar3 + fVar4;
  return;
}


