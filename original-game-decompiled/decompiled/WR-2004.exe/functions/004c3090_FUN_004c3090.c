
/* ==== FUN_004c3090 @ 004c3090 ==== 
 * signature: undefined FUN_004c3090(void)
 * body: 004c3090-004c30bc
 */

undefined4 FUN_004c3090(float param_1,float *param_2)

{
  if (param_1 < *param_2) {
    return 0xffffffff;
  }
  if (*param_2 < param_1) {
    return 1;
  }
  return 0;
}


