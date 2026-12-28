
/* ==== FUN_00424140 @ 00424140 ==== 
 * signature: undefined FUN_00424140(void)
 * body: 00424140-00424171
 */

void FUN_00424140(float *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_005598b0();
  *param_1 = (float)(fVar1 + fVar1);
  fVar1 = (float10)FUN_005598b0();
  param_1[1] = (float)(fVar1 + fVar1);
  fVar1 = (float10)FUN_005598b0();
  param_1[2] = (float)(fVar1 + fVar1);
  return;
}


