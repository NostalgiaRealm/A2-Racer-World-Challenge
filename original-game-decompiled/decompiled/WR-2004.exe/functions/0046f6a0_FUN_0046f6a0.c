
/* ==== FUN_0046f6a0 @ 0046f6a0 ==== 
 * signature: undefined FUN_0046f6a0(void)
 * body: 0046f6a0-0046f70d
 */

void __thiscall FUN_0046f6a0(int param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)FUN_00482530();
  if ((float10)0.0 < fVar2) {
    fVar2 = (float10)FUN_00482540();
    fVar3 = (float10)FUN_00482530();
    fVar1 = *(float *)(param_1 + 0x78);
    *param_2 = (float)(((float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x1418) /
                       (float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x141c)) *
                       ((float10)(float)fVar2 / fVar3) * (float10)*(float *)(param_1 + 0x78));
    param_2[1] = fVar1;
    return;
  }
  param_2[1] = *(float *)(param_1 + 0x78);
  *param_2 = 0.0;
  return;
}


