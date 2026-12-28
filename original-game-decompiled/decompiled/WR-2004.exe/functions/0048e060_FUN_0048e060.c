
/* ==== FUN_0048e060 @ 0048e060 ==== 
 * signature: undefined FUN_0048e060(void)
 * body: 0048e060-0048e0b6
 */

undefined4 FUN_0048e060(float param_1,float param_2,float param_3,float *param_4)

{
  *param_4 = 0.0;
  if (param_1 <= param_2) {
    if (param_2 - param_1 < param_3) {
      return 0;
    }
    *param_4 = param_2 - param_1;
    return 0xffffffff;
  }
  if (param_1 - param_2 < param_3) {
    return 0;
  }
  *param_4 = param_1 - param_2;
  return 1;
}


