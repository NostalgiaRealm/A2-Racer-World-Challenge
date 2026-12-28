
/* ==== FUN_004d70e0 @ 004d70e0 ==== 
 * signature: undefined FUN_004d70e0(void)
 * body: 004d70e0-004d718b
 */

void FUN_004d70e0(float *param_1,float *param_2)

{
  float fVar1;
  float local_c;
  float local_8;
  float local_4;
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar1 = SQRT(local_c * local_c + local_8 * local_8 + local_4 * local_4);
  if (fVar1 <= 1e-06) {
    local_c = 0.0;
    local_8 = 0.0;
    local_4 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    local_c = local_c * fVar1;
    local_8 = local_8 * fVar1;
    local_4 = local_4 * fVar1;
  }
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  return;
}


