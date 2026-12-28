
/* ==== FUN_0047e7e0 @ 0047e7e0 ==== 
 * signature: undefined FUN_0047e7e0(void)
 * body: 0047e7e0-0047e827
 */

undefined4 FUN_0047e7e0(float *param_1,float *param_2,float param_3)

{
  if (((ABS(*param_1 - *param_2) < param_3) && (ABS(param_1[1] - param_2[1]) < param_3)) &&
     (ABS(param_1[2] - param_2[2]) < param_3)) {
    return 1;
  }
  return 0;
}


