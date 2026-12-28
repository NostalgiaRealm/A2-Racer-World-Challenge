
/* ==== FUN_004807c0 @ 004807c0 ==== 
 * signature: undefined FUN_004807c0(void)
 * body: 004807c0-00480807
 */

undefined4 FUN_004807c0(float *param_1,float *param_2,float param_3)

{
  if (((ABS(*param_1 - *param_2) < param_3) && (ABS(param_1[1] - param_2[1]) < param_3)) &&
     (ABS(param_1[2] - param_2[2]) < param_3)) {
    return 1;
  }
  return 0;
}


