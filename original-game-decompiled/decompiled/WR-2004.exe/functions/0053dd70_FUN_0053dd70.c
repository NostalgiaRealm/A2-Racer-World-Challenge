
/* ==== FUN_0053dd70 @ 0053dd70 ==== 
 * signature: undefined FUN_0053dd70(void)
 * body: 0053dd70-0053ddb6
 */

void FUN_0053dd70(float param_1,float *param_2,float *param_3)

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


