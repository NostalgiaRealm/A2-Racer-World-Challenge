
/* ==== FUN_004d7190 @ 004d7190 ==== 
 * signature: undefined FUN_004d7190(void)
 * body: 004d7190-004d7243
 */

float * __thiscall
FUN_004d7190(float *param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = SQRT(param_3 * param_3 + param_4 * param_4 + param_2 * param_2);
  if (local_4 <= 1e-06) {
    local_c = 0.0;
    local_8 = 0.0;
    local_4 = 0.0;
  }
  else {
    local_4 = 1.0 / local_4;
    local_c = param_2 * local_4;
    local_8 = local_4 * param_3;
    local_4 = local_4 * param_4;
  }
  *param_1 = local_c;
  param_1[1] = local_8;
  param_1[2] = local_4;
  param_1[4] = param_6;
  param_1[3] = param_5;
  *(undefined1 *)(param_1 + 5) = 0;
  return param_1;
}


