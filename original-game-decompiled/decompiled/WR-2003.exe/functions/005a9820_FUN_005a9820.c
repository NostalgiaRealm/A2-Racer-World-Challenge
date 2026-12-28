
/* ==== FUN_005a9820 @ 005a9820 ==== 
 * signature: undefined FUN_005a9820(void)
 * body: 005a9820-005a9970
 */

void FUN_005a9820(float param_1,float param_2,float param_3,float *param_4,undefined4 *param_5)

{
  if (param_3 < param_2) {
    if (param_1 <= param_3) {
      *param_4 = param_1;
      param_4[2] = param_2;
      param_4[1] = param_3;
      *param_5 = 0;
      param_5[1] = 2;
      param_5[2] = 1;
      return;
    }
    *param_4 = param_3;
    if (param_1 <= param_2) {
      param_4[1] = param_1;
      param_4[2] = param_2;
      *param_5 = 2;
      param_5[1] = 0;
      param_5[2] = 1;
      return;
    }
    param_4[1] = param_2;
    param_4[2] = param_1;
    *param_5 = 2;
    param_5[1] = 1;
    param_5[2] = 0;
    return;
  }
  if (param_1 <= param_2) {
    *param_4 = param_1;
    param_4[1] = param_2;
    param_4[2] = param_3;
    *param_5 = 0;
    param_5[1] = 1;
    param_5[2] = 2;
    return;
  }
  *param_4 = param_2;
  if (param_1 <= param_3) {
    param_4[2] = param_3;
    param_4[1] = param_1;
    *param_5 = 1;
    param_5[1] = 0;
    param_5[2] = 2;
    return;
  }
  param_4[1] = param_3;
  param_4[2] = param_1;
  *param_5 = 1;
  param_5[1] = 2;
  param_5[2] = 0;
  return;
}


