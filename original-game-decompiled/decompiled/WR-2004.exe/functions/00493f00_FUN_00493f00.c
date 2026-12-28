
/* ==== FUN_00493f00 @ 00493f00 ==== 
 * signature: undefined FUN_00493f00(void)
 * body: 00493f00-00493f1e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00493f00(float *param_1)

{
  float fVar1;
  
  fVar1 = _DAT_006326f8;
  *param_1 = _DAT_006326f8 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}


