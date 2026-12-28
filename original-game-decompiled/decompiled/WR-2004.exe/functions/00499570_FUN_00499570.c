
/* ==== FUN_00499570 @ 00499570 ==== 
 * signature: undefined FUN_00499570(void)
 * body: 00499570-0049959c
 */

void FUN_00499570(float *param_1,float param_2,float param_3)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
  }
  if (param_3 < *param_1) {
    *param_1 = param_3;
  }
  return;
}


