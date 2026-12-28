
/* ==== FUN_00411f00 @ 00411f00 ==== 
 * signature: undefined FUN_00411f00(void)
 * body: 00411f00-00411f22
 */

void __thiscall FUN_00411f00(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[2];
  fVar2 = param_1[2];
  fVar3 = param_3[1];
  fVar4 = param_1[1];
  *param_2 = *param_3 + *param_1;
  param_2[1] = fVar3 + fVar4;
  param_2[2] = fVar1 + fVar2;
  return;
}


