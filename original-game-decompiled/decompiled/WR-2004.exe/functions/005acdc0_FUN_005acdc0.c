
/* ==== FUN_005acdc0 @ 005acdc0 ==== 
 * signature: undefined FUN_005acdc0(void)
 * body: 005acdc0-005acdee
 */

void FUN_005acdc0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_3[3];
  fVar2 = param_3[2];
  fVar3 = param_3[1];
  *param_1 = param_2 * *param_3;
  param_1[1] = param_2 * fVar3;
  param_1[2] = param_2 * fVar2;
  param_1[3] = param_2 * fVar1;
  return;
}


