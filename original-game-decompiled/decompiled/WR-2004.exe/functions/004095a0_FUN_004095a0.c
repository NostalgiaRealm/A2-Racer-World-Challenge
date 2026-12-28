
/* ==== FUN_004095a0 @ 004095a0 ==== 
 * signature: undefined FUN_004095a0(void)
 * body: 004095a0-004095c4
 */

void FUN_004095a0(float *param_1,float param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_3[2];
  fVar2 = param_3[1];
  *param_1 = param_2 * *param_3;
  param_1[1] = param_2 * fVar2;
  param_1[2] = param_2 * fVar1;
  return;
}


