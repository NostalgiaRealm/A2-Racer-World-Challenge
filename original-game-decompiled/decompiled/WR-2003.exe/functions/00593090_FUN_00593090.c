
/* ==== FUN_00593090 @ 00593090 ==== 
 * signature: undefined FUN_00593090(void)
 * body: 00593090-005930b4
 */

void __thiscall FUN_00593090(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1[3];
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  *param_2 = -*param_1;
  param_2[1] = -fVar3;
  param_2[2] = -fVar2;
  param_2[3] = -fVar1;
  return;
}


