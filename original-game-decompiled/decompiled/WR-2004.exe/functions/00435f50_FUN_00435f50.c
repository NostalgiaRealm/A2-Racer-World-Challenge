
/* ==== FUN_00435f50 @ 00435f50 ==== 
 * signature: undefined FUN_00435f50(void)
 * body: 00435f50-0043604a
 */

void __thiscall FUN_00435f50(int param_1,float *param_2,float *param_3)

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
  
  fVar4 = *(float *)(param_1 + 0x134);
  fVar7 = *(float *)(param_1 + 0xb4) * param_2[2] - *(float *)(param_1 + 0xb8) * param_2[1];
  fVar9 = *(float *)(param_1 + 0xb8) * *param_2 - *(float *)(param_1 + 0xb0) * param_2[2];
  fVar5 = *(float *)(param_1 + 0x130);
  fVar6 = *(float *)(param_1 + 0x138);
  fVar10 = *(float *)(param_1 + 0xb0) * param_2[1] - *(float *)(param_1 + 0xb4) * *param_2;
  fVar1 = *(float *)(param_1 + 0x120);
  fVar2 = *(float *)(param_1 + 0x124);
  fVar3 = *(float *)(param_1 + 0x128);
  *param_3 = *(float *)(param_1 + 0x110) * fVar7 +
             *(float *)(param_1 + 0x114) * fVar9 + *(float *)(param_1 + 0x118) * fVar10;
  fVar8 = fVar2 * fVar9 + fVar3 * fVar10 + fVar1 * fVar7;
  param_3[1] = fVar8;
  fVar3 = fVar4 * fVar9 + fVar5 * fVar7 + fVar6 * fVar10;
  param_3[2] = fVar3;
  fVar1 = *(float *)(param_1 + 0xc4);
  fVar2 = *(float *)(param_1 + 200);
  *param_3 = *(float *)(param_1 + 0xc0) + *param_3;
  param_3[1] = fVar8 + fVar1;
  param_3[2] = fVar3 + fVar2;
  return;
}


