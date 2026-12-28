
/* ==== FUN_0043d210 @ 0043d210 ==== 
 * signature: undefined FUN_0043d210(void)
 * body: 0043d210-0043d2f6
 */

void __thiscall FUN_0043d210(int param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  float local_8;
  
  fVar3 = *param_3 - *param_2;
  fVar4 = param_3[1] - param_2[1];
  fVar1 = param_3[2];
  fVar2 = param_2[2];
  fVar6 = (float10)FUN_0041ee20();
  *(float *)(param_1 + 0x58) = (float)fVar6;
  *param_4 = fVar3;
  param_4[2] = fVar1 - fVar2;
  param_4[1] = fVar4;
  if (0.9 <= fVar3 * fVar3) {
    fVar5 = 0.0;
    local_8 = 1.0;
  }
  else {
    fVar5 = 1.0;
    local_8 = 0.0;
  }
  param_4[0x1e] = fVar4 * local_8;
  param_4[0x1f] = (fVar1 - fVar2) * fVar5 - fVar3 * local_8;
  param_4[0x20] = 0.0 - fVar4 * fVar5;
  FUN_0041ee80();
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_4[8] = *param_2;
  param_4[9] = fVar1;
  param_4[10] = fVar2;
  return;
}


