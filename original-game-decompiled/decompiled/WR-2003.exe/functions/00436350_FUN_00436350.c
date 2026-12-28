
/* ==== FUN_00436350 @ 00436350 ==== 
 * signature: undefined FUN_00436350(void)
 * body: 00436350-00436487
 */

void FUN_00436350(byte *param_1,byte *param_2,float *param_3,float *param_4,undefined4 param_5,
                 float *param_6,undefined4 param_7,float *param_8,float *param_9)

{
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*param_1 & 0xc) == 0) {
    local_10 = param_6[1] * param_3[2] - param_6[2] * param_3[1];
    local_c = *param_3 * param_6[2] - *param_6 * param_3[2];
    local_8 = *param_6 * param_3[1] - *param_3 * param_6[1];
    FUN_004202f0(&local_10,&local_30);
    FUN_00436020(&local_30,param_5);
  }
  else {
    local_30 = 0.0;
    local_2c = 0.0;
    local_28 = 0.0;
  }
  if ((*param_2 & 0xc) == 0) {
    local_10 = param_4[2] * param_8[1] - param_4[1] * param_8[2];
    local_c = *param_4 * param_8[2] - param_4[2] * *param_8;
    local_8 = param_4[1] * *param_8 - *param_4 * param_8[1];
    FUN_004202f0(&local_10,&local_20);
    FUN_00436020(&local_20,param_7);
  }
  else {
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
  }
  *param_9 = local_30 - local_20;
  param_9[1] = local_2c - local_1c;
  param_9[2] = local_28 - local_18;
  return;
}


