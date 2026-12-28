
/* ==== FUN_004962d0 @ 004962d0 ==== 
 * signature: undefined FUN_004962d0(void)
 * body: 004962d0-004962ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004962d0(float *param_1)

{
  float fVar1;
  
  fVar1 = _DAT_00640a0c;
  *param_1 = _DAT_00640a0c * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  return;
}


