
/* ==== FUN_00421eb0 @ 00421eb0 ==== 
 * signature: undefined FUN_00421eb0(void)
 * body: 00421eb0-00421f44
 */

void __thiscall FUN_00421eb0(int param_1,float *param_2,float *param_3)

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
  
  fVar1 = *param_2;
  fVar10 = param_2[1];
  fVar2 = *(float *)(param_1 + 0x2c);
  fVar11 = param_2[2];
  fVar3 = *(float *)(param_1 + 0x3c);
  fVar4 = *(float *)(param_1 + 0x30);
  fVar5 = *(float *)(param_1 + 0x40);
  fVar6 = *(float *)(param_1 + 0x34);
  fVar7 = *(float *)(param_1 + 0x50);
  fVar8 = *(float *)(param_1 + 0x44);
  fVar9 = *(float *)(param_1 + 0x54);
  *param_3 = *(float *)(param_1 + 0x24) * fVar11 +
             *(float *)(param_1 + 0x20) * fVar10 + *(float *)(param_1 + 0x1c) * fVar1 +
             *(float *)(param_1 + 0x4c);
  param_3[1] = fVar6 * fVar11 + fVar4 * fVar10 + fVar2 * fVar1 + fVar7;
  param_3[2] = fVar8 * fVar11 + fVar5 * fVar10 + fVar3 * fVar1 + fVar9;
  return;
}


