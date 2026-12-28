
/* ==== FUN_005a2700 @ 005a2700 ==== 
 * signature: undefined FUN_005a2700(void)
 * body: 005a2700-005a27b9
 */

void FUN_005a2700(float param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float fVar1;
  
  if (param_3 < param_2) {
    if (param_1 <= param_3) {
      *param_4 = param_1;
      *param_5 = param_2;
      return;
    }
    fVar1 = param_3;
    if (param_1 <= param_2) {
      *param_4 = param_3;
      *param_5 = param_2;
      return;
    }
  }
  else {
    if (param_1 <= param_2) {
      *param_4 = param_1;
      *param_5 = param_3;
      return;
    }
    fVar1 = param_2;
    if (param_1 <= param_3) {
      *param_4 = param_2;
      *param_5 = param_3;
      return;
    }
  }
  *param_4 = fVar1;
  *param_5 = param_1;
  return;
}


