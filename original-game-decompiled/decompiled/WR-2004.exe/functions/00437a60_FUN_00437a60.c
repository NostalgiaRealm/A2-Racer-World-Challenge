
/* ==== FUN_00437a60 @ 00437a60 ==== 
 * signature: undefined FUN_00437a60(void)
 * body: 00437a60-00437abe
 */

undefined4 FUN_00437a60(float param_1,float param_2,float param_3,float *param_4)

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


