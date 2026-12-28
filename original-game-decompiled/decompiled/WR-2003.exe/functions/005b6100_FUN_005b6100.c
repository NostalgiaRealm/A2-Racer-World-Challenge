
/* ==== FUN_005b6100 @ 005b6100 ==== 
 * signature: undefined FUN_005b6100(void)
 * body: 005b6100-005b61f3
 */

void FUN_005b6100(uint param_1,float *param_2,float *param_3,float *param_4)

{
  uint local_c;
  
  for (local_c = 0; local_c < (param_1 & 0xffff); local_c = local_c + 1) {
    *param_3 = (param_2[2] * param_4[2] + param_2[1] * param_4[1] + *param_4 * *param_2) *
               param_4[0xc] + param_4[9];
    param_3[1] = (param_2[2] * param_4[5] + param_2[1] * param_4[4] + param_4[3] * *param_2) *
                 param_4[0xc] + param_4[10];
    param_3[2] = (param_2[2] * param_4[8] + param_2[1] * param_4[7] + param_4[6] * *param_2) *
                 param_4[0xc] + param_4[0xb];
    param_2 = param_2 + 3;
    param_3 = param_3 + 3;
  }
  return;
}


