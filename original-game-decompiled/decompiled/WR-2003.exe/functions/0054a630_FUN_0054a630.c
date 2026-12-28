
/* ==== FUN_0054a630 @ 0054a630 ==== 
 * signature: undefined FUN_0054a630(void)
 * body: 0054a630-0054a674
 */

undefined2 FUN_0054a630(float *param_1,float *param_2)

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


