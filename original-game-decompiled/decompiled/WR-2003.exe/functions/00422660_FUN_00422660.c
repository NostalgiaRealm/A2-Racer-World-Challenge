
/* ==== FUN_00422660 @ 00422660 ==== 
 * signature: undefined FUN_00422660(void)
 * body: 00422660-004226f6
 */

void __thiscall FUN_00422660(int param_1,float *param_2,float *param_3)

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
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar3 = *(float *)(param_1 + 0x2c);
  fVar4 = param_2[1];
  fVar11 = param_2[2];
  fVar5 = *(float *)(param_1 + 0x20);
  fVar6 = *(float *)(param_1 + 0x30);
  fVar7 = *(float *)(param_1 + 0x24);
  fVar8 = *(float *)(param_1 + 0x34);
  fVar9 = *(float *)(param_1 + 0x50);
  fVar10 = *(float *)(param_1 + 0x4c);
  param_3[2] = *(float *)(param_1 + 0x44) * fVar11 +
               *(float *)(param_1 + 0x40) * fVar4 + fVar1 * *(float *)(param_1 + 0x3c) +
               *(float *)(param_1 + 0x54);
  *param_3 = fVar7 * fVar11 + fVar5 * fVar4 + fVar2 * fVar1 + fVar10;
  param_3[1] = fVar8 * fVar11 + fVar6 * fVar4 + fVar3 * fVar1 + fVar9;
  return;
}


