
/* ==== FUN_00422760 @ 00422760 ==== 
 * signature: undefined FUN_00422760(void)
 * body: 00422760-004227b9
 */

void __thiscall FUN_00422760(int param_1,float *param_2,float *param_3)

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
  float fVar11;
  float fVar12;
  
  fVar1 = *(float *)(param_1 + 0x2c);
  fVar2 = *param_2;
  fVar3 = *(float *)(param_1 + 0x34);
  fVar4 = param_2[2];
  fVar5 = *(float *)(param_1 + 0x30);
  fVar6 = param_2[1];
  fVar7 = *(float *)(param_1 + 0x24);
  fVar8 = param_2[2];
  fVar9 = *(float *)(param_1 + 0x20);
  fVar10 = param_2[1];
  fVar11 = *(float *)(param_1 + 0x1c);
  fVar12 = *param_2;
  param_3[2] = *(float *)(param_1 + 0x40) * param_2[1] +
               *(float *)(param_1 + 0x44) * param_2[2] + *(float *)(param_1 + 0x3c) * *param_2;
  *param_3 = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  param_3[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  return;
}


