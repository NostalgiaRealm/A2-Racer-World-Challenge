
/* ==== FUN_0053f9e0 @ 0053f9e0 ==== 
 * signature: undefined FUN_0053f9e0(void)
 * body: 0053f9e0-0053fa59
 */

void __thiscall
FUN_0053f9e0(int param_1,undefined4 param_2,undefined4 param_3,float *param_4,float *param_5,
            undefined4 param_6)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_0053f5a0(param_2,param_3,param_6);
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


