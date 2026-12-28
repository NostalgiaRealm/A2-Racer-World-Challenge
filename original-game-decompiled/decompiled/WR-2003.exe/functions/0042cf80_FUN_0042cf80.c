
/* ==== FUN_0042cf80 @ 0042cf80 ==== 
 * signature: undefined FUN_0042cf80(void)
 * body: 0042cf80-0042d093
 */

float10 __thiscall FUN_0042cf80(int param_1,undefined4 param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_0041fff0(param_1 + 0x14,&local_20);
  fVar1 = (float10)*(float *)(param_1 + 0x34);
  fVar2 = (float10)*(float *)(param_1 + 0x38);
  fVar3 = (float10)*(float *)(param_1 + 0x3c);
  return (float10)(local_20 -
                  (float)((float10)param_3[2] * fVar3 +
                          (float10)(float)((float10)param_3[1] * fVar2 +
                                          (float10)(float)((float10)*param_3 * fVar1)) +
                         (float10)param_3[0xc])) *
         (float10)(param_3[1] * *(float *)(param_1 + 0x28) +
                  param_3[2] * *(float *)(param_1 + 0x2c) + *param_3 * *(float *)(param_1 + 0x24)) +
         (float10)(local_1c -
                  (float)((float10)param_3[6] * fVar3 +
                          (float10)(float)((float10)param_3[5] * fVar2 +
                                          (float10)(float)((float10)param_3[4] * fVar1)) +
                         (float10)param_3[0xd])) *
         (float10)(param_3[5] * *(float *)(param_1 + 0x28) +
                  param_3[6] * *(float *)(param_1 + 0x2c) + param_3[4] * *(float *)(param_1 + 0x24))
         + ((float10)local_18 -
           ((float10)param_3[10] * fVar3 + (float10)param_3[9] * fVar2 + fVar1 * (float10)param_3[8]
           + (float10)param_3[0xe])) *
           (float10)(param_3[10] * *(float *)(param_1 + 0x2c) +
                    param_3[8] * *(float *)(param_1 + 0x24) +
                    param_3[9] * *(float *)(param_1 + 0x28));
}


