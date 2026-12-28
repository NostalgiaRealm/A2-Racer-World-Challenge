
/* ==== FUN_00493f20 @ 00493f20 ==== 
 * signature: undefined FUN_00493f20(void)
 * body: 00493f20-00493f44
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00493f20(float *param_1)

{
  float fVar1;
  
  fVar1 = 1.0 / _DAT_006326f8;
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}


