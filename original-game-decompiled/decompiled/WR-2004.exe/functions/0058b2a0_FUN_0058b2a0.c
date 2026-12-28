
/* ==== FUN_0058b2a0 @ 0058b2a0 ==== 
 * signature: undefined FUN_0058b2a0(void)
 * body: 0058b2a0-0058b3a2
 */

void __thiscall FUN_0058b2a0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = (param_4[2] - param_3[2]) * (param_3[1] - param_2[1]) -
             (param_4[1] - param_3[1]) * (param_3[2] - param_2[2]);
  local_14 = (param_3[2] - param_2[2]) * (*param_4 - *param_3) -
             (param_4[2] - param_3[2]) * (*param_3 - *param_2);
  local_10 = (param_4[1] - param_3[1]) * (*param_3 - *param_2) -
             (*param_4 - *param_3) * (param_3[1] - param_2[1]);
  fVar1 = SQRT(local_18 * local_18 + local_14 * local_14 + local_10 * local_10);
  if (fVar1 <= 1e-06) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    local_18 = local_18 * fVar1;
    local_14 = local_14 * fVar1;
    local_10 = local_10 * fVar1;
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  param_1[2] = local_10;
  param_1[3] = *param_2 * *param_1 + param_1[1] * param_2[1] + param_1[2] * param_2[2];
  return;
}


