
/* ==== FUN_00436450 @ 00436450 ==== 
 * signature: undefined FUN_00436450(void)
 * body: 00436450-004364c6
 */

void __thiscall
FUN_00436450(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar1 = *param_3;
  fVar2 = param_2[2];
  fVar3 = param_3[2];
  fVar4 = *param_2;
  fVar5 = param_3[1];
  fVar6 = *param_2;
  fVar7 = *param_3;
  fVar8 = param_2[1];
  fVar9 = *(float *)(param_1 + 0x38);
  fVar10 = *(float *)(param_1 + 0x3c);
  *param_6 = (param_3[2] * param_2[1] - param_3[1] * param_2[2]) * *(float *)(param_1 + 0x34);
  param_6[1] = (fVar1 * fVar2 - fVar3 * fVar4) * fVar9;
  param_6[2] = (fVar5 * fVar6 - fVar7 * fVar8) * fVar10;
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  *param_5 = fVar1 * *param_4;
  param_5[1] = fVar1 * fVar2;
  param_5[2] = fVar1 * fVar3;
  return;
}


