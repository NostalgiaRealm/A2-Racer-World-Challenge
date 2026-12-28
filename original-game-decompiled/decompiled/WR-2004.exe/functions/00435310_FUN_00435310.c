
/* ==== FUN_00435310 @ 00435310 ==== 
 * signature: undefined FUN_00435310(void)
 * body: 00435310-00435461
 */

void FUN_00435310(byte *param_1,byte *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if ((param_1 == (byte *)0x0) || ((*param_1 & 0xc) != 0)) {
    *param_5 = 0.0;
    param_5[1] = 0.0;
    param_5[2] = 0.0;
  }
  else {
    local_20 = *(float *)(param_1 + 0xb4) * param_3[2] - *(float *)(param_1 + 0xb8) * param_3[1];
    local_1c = *(float *)(param_1 + 0xb8) * *param_3 - param_3[2] * *(float *)(param_1 + 0xb0);
    local_18 = param_3[1] * *(float *)(param_1 + 0xb0) - *(float *)(param_1 + 0xb4) * *param_3;
    FUN_0041fc50(&local_20,param_5);
    FUN_00435140(param_5,param_1 + 0xc0);
  }
  if ((param_2 != (byte *)0x0) && ((*param_2 & 0xc) == 0)) {
    local_10 = param_4[2] * *(float *)(param_2 + 0xb4) - param_4[1] * *(float *)(param_2 + 0xb8);
    local_c = *param_4 * *(float *)(param_2 + 0xb8) - param_4[2] * *(float *)(param_2 + 0xb0);
    local_8 = param_4[1] * *(float *)(param_2 + 0xb0) - *param_4 * *(float *)(param_2 + 0xb4);
    FUN_0041fc50(&local_10,&local_20);
    fVar1 = *(float *)(param_2 + 0xc4);
    fVar2 = *(float *)(param_2 + 200);
    *param_5 = *param_5 - (local_20 + *(float *)(param_2 + 0xc0));
    param_5[1] = param_5[1] - (local_1c + fVar1);
    param_5[2] = param_5[2] - (local_18 + fVar2);
  }
  return;
}


