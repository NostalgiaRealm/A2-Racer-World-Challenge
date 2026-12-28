
/* ==== FUN_005f2010 @ 005f2010 ==== 
 * signature: undefined FUN_005f2010(void)
 * body: 005f2010-005f2053
 */

void FUN_005f2010(int param_1,double *param_2,double *param_3,double *param_4)

{
  if (param_1 == 3) {
    *param_4 = param_2[1] * param_3[2] - param_2[2] * param_3[1];
    param_4[1] = -(param_3[2] * *param_2 - param_2[2] * *param_3);
    param_4[2] = param_3[1] * *param_2 - param_2[1] * *param_3;
  }
  return;
}


