
/* ==== FUN_005a02a0 @ 005a02a0 ==== 
 * signature: undefined FUN_005a02a0(void)
 * body: 005a02a0-005a02de
 */

void __thiscall FUN_005a02a0(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  
  fVar1 = param_1[1];
  *param_2 = *param_1 * param_3;
  param_2[1] = fVar1 * param_3;
  return;
}


