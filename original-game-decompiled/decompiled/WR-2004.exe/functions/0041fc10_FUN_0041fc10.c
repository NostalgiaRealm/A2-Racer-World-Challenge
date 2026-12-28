
/* ==== FUN_0041fc10 @ 0041fc10 ==== 
 * signature: undefined FUN_0041fc10(void)
 * body: 0041fc10-0041fc2e
 */

void __thiscall FUN_0041fc10(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = -*param_2;
  param_1[1] = -fVar1;
  param_1[2] = -fVar2;
  return;
}


