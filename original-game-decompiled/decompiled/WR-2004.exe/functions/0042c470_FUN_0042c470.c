
/* ==== FUN_0042c470 @ 0042c470 ==== 
 * signature: undefined FUN_0042c470(void)
 * body: 0042c470-0042c593
 */

float10 __thiscall FUN_0042c470(int param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_20;
  float local_1c;
  float local_18;
  
  FUN_0041f970(param_1 + 0x14,&local_20);
  fVar1 = *(float *)(param_1 + 0x34);
  fVar2 = *(float *)(param_1 + 0x38);
  fVar3 = *(float *)(param_1 + 0x3c);
  return (float10)(local_20 -
                  (param_3[2] * fVar3 + param_3[1] * fVar2 + *param_3 * fVar1 + param_3[0xc])) *
         (float10)(param_3[1] * *(float *)(param_1 + 0x28) +
                  param_3[2] * *(float *)(param_1 + 0x2c) + *param_3 * *(float *)(param_1 + 0x24)) +
         (float10)(local_1c -
                  (param_3[6] * fVar3 + param_3[5] * fVar2 + param_3[4] * fVar1 + param_3[0xd])) *
         (float10)(param_3[5] * *(float *)(param_1 + 0x28) +
                  param_3[6] * *(float *)(param_1 + 0x2c) + param_3[4] * *(float *)(param_1 + 0x24))
         + ((float10)local_18 -
           ((float10)param_3[10] * (float10)fVar3 +
            (float10)(param_3[9] * fVar2 + param_3[8] * fVar1) + (float10)param_3[0xe])) *
           (float10)(param_3[10] * *(float *)(param_1 + 0x2c) +
                    param_3[8] * *(float *)(param_1 + 0x24) +
                    param_3[9] * *(float *)(param_1 + 0x28));
}


