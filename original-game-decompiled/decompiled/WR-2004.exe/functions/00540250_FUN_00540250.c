
/* ==== FUN_00540250 @ 00540250 ==== 
 * signature: undefined FUN_00540250(void)
 * body: 00540250-005402e9
 */

float10 __thiscall FUN_00540250(int param_1,int param_2,float param_3,int param_4)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  if (param_3 < *(float *)(param_1 + 0x3c)) {
    fVar2 = (float10)FUN_004c0250(1.0 - param_3 / *(float *)(param_1 + 0x3c),0,0x3f800000);
    fVar1 = ABS(*(float *)(*(int *)(*(int *)(param_4 + 0xa0) + 8) + 0x208)) /
            *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
    if (fVar1 < (float)*(int *)(param_1 + 0x38)) {
      fVar3 = (float10)FUN_004c0250(1.0 - fVar1 / (float)*(int *)(param_1 + 0x38),0,0x3f800000);
      return fVar3 * (float10)(float)fVar2;
    }
  }
  return (float10)0.0;
}


