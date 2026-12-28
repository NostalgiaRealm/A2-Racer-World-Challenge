
/* ==== FUN_00423990 @ 00423990 ==== 
 * signature: undefined FUN_00423990(void)
 * body: 00423990-004239c1
 */

void FUN_00423990(float *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00553d60();
  *param_1 = (float)(fVar1 + fVar1);
  fVar1 = (float10)FUN_00553d60();
  param_1[1] = (float)(fVar1 + fVar1);
  fVar1 = (float10)FUN_00553d60();
  param_1[2] = (float)(fVar1 + fVar1);
  return;
}


