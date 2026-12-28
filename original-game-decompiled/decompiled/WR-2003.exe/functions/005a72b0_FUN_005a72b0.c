
/* ==== FUN_005a72b0 @ 005a72b0 ==== 
 * signature: undefined FUN_005a72b0(void)
 * body: 005a72b0-005a7324
 */

void __thiscall FUN_005a72b0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = param_1[3];
  *param_2 = *param_1 * param_3;
  param_2[1] = fVar1 * param_3;
  param_2[2] = fVar2 * param_3;
  param_2[3] = fVar3 * param_3;
  return;
}


