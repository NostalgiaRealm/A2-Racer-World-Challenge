
/* ==== FUN_005b6200 @ 005b6200 ==== 
 * signature: undefined FUN_005b6200(void)
 * body: 005b6200-005b62cf
 */

void FUN_005b6200(uint param_1,float *param_2,float *param_3,float *param_4)

{
  uint local_c;
  
  for (local_c = 0; local_c < (param_1 & 0xffff); local_c = local_c + 1) {
    *param_3 = param_2[2] * param_4[2] + param_2[1] * param_4[1] + *param_4 * *param_2;
    param_3[1] = param_2[2] * param_4[5] + param_2[1] * param_4[4] + param_4[3] * *param_2;
    param_3[2] = param_2[2] * param_4[8] + param_2[1] * param_4[7] + param_4[6] * *param_2;
    param_2 = param_2 + 3;
    param_3 = param_3 + 3;
  }
  return;
}


