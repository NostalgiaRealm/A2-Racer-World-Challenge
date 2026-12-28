
/* ==== FUN_00544f10 @ 00544f10 ==== 
 * signature: undefined FUN_00544f10(void)
 * body: 00544f10-00544f56
 */

undefined2 FUN_00544f10(float *param_1,float *param_2)

{
  if (param_2 != (float *)0x0) {
    if ((param_1[1] - param_2[1]) * (param_1[1] - param_2[1]) +
        (param_1[2] - param_2[2]) * (param_1[2] - param_2[2]) +
        (*param_1 - *param_2) * (*param_1 - *param_2) <= 6.25e+06) {
      return 0;
    }
  }
  return 1;
}


