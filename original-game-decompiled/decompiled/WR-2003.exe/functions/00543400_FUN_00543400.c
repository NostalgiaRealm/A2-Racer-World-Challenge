
/* ==== FUN_00543400 @ 00543400 ==== 
 * signature: undefined FUN_00543400(void)
 * body: 00543400-0054344c
 */

void FUN_00543400(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_3 = *param_2 - (*param_2 - *param_3) * param_1;
  param_3[1] = param_2[1] - (fVar1 - param_3[1]) * param_1;
  param_3[2] = param_2[2] - (fVar2 - param_3[2]) * param_1;
  return;
}


