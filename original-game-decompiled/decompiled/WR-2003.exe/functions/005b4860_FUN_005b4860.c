
/* ==== FUN_005b4860 @ 005b4860 ==== 
 * signature: undefined FUN_005b4860(void)
 * body: 005b4860-005b48fa
 */

void FUN_005b4860(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = SQRT(*(float *)(param_2 + 0xc) * *(float *)(param_2 + 0xc) +
               *(float *)(param_2 + 8) * *(float *)(param_2 + 8) +
               *(float *)(param_2 + 4) * *(float *)(param_2 + 4));
  fVar4 = (float10)fcos((float10)fVar1);
  fVar5 = (float10)fsin((float10)fVar1);
  if ((float10)0.001 <= ABS(fVar5)) {
    fVar5 = fVar5 / (float10)fVar1;
  }
  else {
    fVar5 = (float10)1.0;
  }
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)(param_2 + 8);
  fVar3 = *(float *)(param_2 + 0xc);
  *param_1 = (float)fVar4;
  param_1[1] = (float)(fVar5 * (float10)fVar1);
  param_1[2] = (float)(fVar5 * (float10)fVar2);
  param_1[3] = (float)(fVar5 * (float10)fVar3);
  return;
}


