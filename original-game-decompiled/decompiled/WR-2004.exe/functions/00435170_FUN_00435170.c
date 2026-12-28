
/* ==== FUN_00435170 @ 00435170 ==== 
 * signature: undefined FUN_00435170(void)
 * body: 00435170-00435256
 */

void __thiscall
FUN_00435170(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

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
  
  fVar7 = param_4[1] * param_2[2] - param_4[2] * param_2[1];
  fVar10 = param_4[2] * *param_2 - *param_4 * param_2[2];
  fVar4 = *(float *)(param_1 + 0x134);
  fVar5 = *(float *)(param_1 + 0x130);
  fVar6 = *(float *)(param_1 + 0x138);
  fVar9 = *param_4 * param_2[1] - param_4[1] * *param_2;
  fVar1 = *(float *)(param_1 + 0x120);
  fVar2 = *(float *)(param_1 + 0x124);
  fVar3 = *(float *)(param_1 + 0x128);
  *param_5 = *(float *)(param_1 + 0x110) * fVar7 +
             *(float *)(param_1 + 0x114) * fVar10 + *(float *)(param_1 + 0x118) * fVar9;
  fVar8 = fVar1 * fVar7 + fVar10 * fVar2 + fVar9 * fVar3;
  param_5[1] = fVar8;
  fVar3 = fVar5 * fVar7 + fVar10 * fVar4 + fVar9 * fVar6;
  param_5[2] = fVar3;
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  *param_5 = *param_3 + *param_5;
  param_5[1] = fVar8 + fVar1;
  param_5[2] = fVar3 + fVar2;
  return;
}


