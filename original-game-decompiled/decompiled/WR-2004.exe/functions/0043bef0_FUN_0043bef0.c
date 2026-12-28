
/* ==== FUN_0043bef0 @ 0043bef0 ==== 
 * signature: undefined FUN_0043bef0(void)
 * body: 0043bef0-0043bfd8
 */

void __thiscall FUN_0043bef0(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar1 = *param_3 - *param_2;
  fVar2 = param_3[1] - param_2[1];
  fVar3 = param_3[2] - param_2[2];
  fVar6 = (float10)FUN_0041e7b0();
  *(float *)(param_1 + 0x58) = (float)fVar6;
  *param_4 = fVar1;
  param_4[1] = fVar2;
  param_4[2] = fVar3;
  if (0.9 <= fVar1 * fVar1) {
    fVar4 = 0.0;
    fVar5 = 1.0;
  }
  else {
    fVar4 = 1.0;
    fVar5 = 0.0;
  }
  param_4[0x1f] = fVar3 * fVar4 - fVar1 * fVar5;
  param_4[0x1e] = fVar2 * fVar5 - fVar3 * 0.0;
  param_4[0x20] = fVar1 * 0.0 - fVar2 * fVar4;
  FUN_0041e810();
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_4[8] = *param_2;
  param_4[9] = fVar1;
  param_4[10] = fVar2;
  return;
}


