
/* ==== FUN_00543010 @ 00543010 ==== 
 * signature: undefined FUN_00543010(void)
 * body: 00543010-00543134
 */

float10 __thiscall FUN_00543010(int param_1,int param_2,float param_3,int param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  param_3 = param_3 / *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
  if ((*(float *)(param_1 + 0x1c) <= param_3) ||
     ((fVar2 = (float10)FUN_00542fc0(param_2,param_4), fVar2 <= (float10)param_3 &&
      (*(float *)(param_1 + 0x58) < *(float *)(param_1 + 0x14) ==
       (*(float *)(param_1 + 0x58) == *(float *)(param_1 + 0x14)))))) {
    fVar3 = (float10)0.0;
  }
  else {
    fVar2 = (float10)FUN_004c0250((float)((float10)1.0 - (float10)param_3 / fVar2),0,0x3f800000);
    fVar1 = 1.0 / *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
    fVar3 = (float10)FUN_004c0250(1.0 - ABS(ABS(*(float *)(*(int *)(*(int *)(param_4 + 0xa0) + 8) +
                                                          0x208)) * fVar1 -
                                            ABS(*(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc)
                                                                            + 0xa0) + 8) + 0x208)) *
                                            fVar1) / *(float *)(param_1 + 0x24),0,0x3f800000);
    fVar3 = fVar3 * (float10)(float)fVar2;
    if ((*(int *)(*(int *)(param_1 + 0xc) + 0x17c) == param_4) &&
       (fVar3 < (float10)*(float *)(param_1 + 0x54))) {
      return (float10)*(float *)(param_1 + 0x54);
    }
  }
  return fVar3;
}


