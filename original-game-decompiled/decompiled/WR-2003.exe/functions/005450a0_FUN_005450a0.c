
/* ==== FUN_005450a0 @ 005450a0 ==== 
 * signature: undefined FUN_005450a0(void)
 * body: 005450a0-00545117
 */

void __thiscall
FUN_005450a0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
            undefined4 param_6)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00544c60(param_2,param_3,param_6);
  if ((float10)0.0 <= fVar1) {
    *param_4 = (float)(((float10)*(float *)(param_1 + 0x2c) - (float10)*(float *)(param_1 + 0x24)) *
                       fVar1 + (float10)*(float *)(param_1 + 0x24));
    *param_5 = (float)(((float10)*(float *)(param_1 + 0x30) - (float10)*(float *)(param_1 + 0x28)) *
                       fVar1 + (float10)*(float *)(param_1 + 0x28));
    return;
  }
  *param_4 = (float)(((float10)*(float *)(param_1 + 0x1c) - (float10)*(float *)(param_1 + 0x24)) *
                     -fVar1 + (float10)*(float *)(param_1 + 0x24));
  *param_5 = (float)(((float10)*(float *)(param_1 + 0x20) - (float10)*(float *)(param_1 + 0x28)) *
                     -fVar1 + (float10)*(float *)(param_1 + 0x28));
  return;
}


