
/* ==== FUN_0041f210 @ 0041f210 ==== 
 * signature: undefined FUN_0041f210(void)
 * body: 0041f210-0041f3af
 */

undefined4 __thiscall FUN_0041f210(float *param_1,float param_2)

{
  float fVar1;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_30 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  local_2c = param_1[8] * param_1[6] - param_1[4] * param_1[10];
  local_28 = param_1[4] * param_1[9] - param_1[8] * param_1[5];
  fVar1 = local_30 * *param_1 + local_2c * param_1[1] + local_28 * param_1[2];
  if (ABS(fVar1) < param_2) {
    return 0;
  }
  fVar1 = 1.0 / fVar1;
  local_30 = local_30 * fVar1;
  local_1c = (*param_1 * param_1[10] - param_1[2] * param_1[8]) * fVar1;
  local_18 = (param_1[1] * param_1[8] - *param_1 * param_1[9]) * fVar1;
  local_20 = (param_1[2] * param_1[9] - param_1[1] * param_1[10]) * fVar1;
  local_c = (param_1[2] * param_1[4] - param_1[6] * *param_1) * fVar1;
  local_8 = (param_1[5] * *param_1 - param_1[1] * param_1[4]) * fVar1;
  local_10 = (param_1[1] * param_1[6] - param_1[5] * param_1[2]) * fVar1;
  *param_1 = local_30;
  param_1[4] = local_2c * fVar1;
  param_1[8] = local_28 * fVar1;
  FUN_004203b0(1,&local_20);
  FUN_004203b0(2,&local_10);
  FUN_004202f0(param_1 + 0xc,&local_30);
  FUN_004202a0(&local_30);
  return 1;
}


