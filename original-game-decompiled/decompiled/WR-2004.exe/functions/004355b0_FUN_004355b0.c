
/* ==== FUN_004355b0 @ 004355b0 ==== 
 * signature: undefined FUN_004355b0(void)
 * body: 004355b0-00435630
 */

float10 __thiscall FUN_004355b0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  
  fVar1 = param_2[2] * param_2[2];
  fVar3 = param_2[1] * param_2[1];
  fVar4 = *param_2 * *param_2;
  fVar2 = (fVar4 + fVar3) * *(float *)(param_1 + 0x3c);
  fVar5 = (float10)(fVar3 + fVar1) * (float10)*(float *)(param_1 + 0x34);
  fVar1 = (fVar4 + fVar1) * *(float *)(param_1 + 0x38);
  if ((float)fVar5 < fVar1) {
    fVar5 = (float10)fVar1;
  }
  if (fVar5 < (float10)fVar2) {
    fVar5 = (float10)fVar2;
  }
  return (float10)1.0 / (fVar5 + (float10)*(float *)(param_1 + 0x40));
}


