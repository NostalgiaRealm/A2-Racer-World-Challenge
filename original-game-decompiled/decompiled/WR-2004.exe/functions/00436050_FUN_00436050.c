
/* ==== FUN_00436050 @ 00436050 ==== 
 * signature: undefined FUN_00436050(void)
 * body: 00436050-0043611e
 */

void __thiscall FUN_00436050(int param_1,float *param_2,float *param_3,undefined4 param_4)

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
  float local_10;
  float local_c;
  
  fVar1 = param_3[2];
  fVar2 = param_2[1];
  fVar3 = param_3[1];
  fVar4 = param_2[2];
  fVar5 = *param_3;
  fVar6 = param_2[2];
  fVar7 = param_3[2];
  fVar8 = *param_2;
  fVar12 = param_3[1] * *param_2 - *param_3 * param_2[1];
  fVar9 = *(float *)(param_1 + 0x34);
  fVar10 = *(float *)(param_1 + 0x38);
  fVar11 = *(float *)(param_1 + 0x3c);
  FUN_00437590(param_4,*(undefined4 *)(param_1 + 0x40));
  *(float *)(param_1 + 0x90) = (fVar1 * fVar2 - fVar3 * fVar4) * fVar9 + *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x94) = (fVar5 * fVar6 - fVar7 * fVar8) * fVar10 + *(float *)(param_1 + 0x94)
  ;
  *(float *)(param_1 + 0x98) = fVar12 * fVar11 + *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0xa0) = local_10 + *(float *)(param_1 + 0xa0);
  *(float *)(param_1 + 0xa4) = local_c + *(float *)(param_1 + 0xa4);
  *(float *)(param_1 + 0xa8) = fVar12 + *(float *)(param_1 + 0xa8);
  return;
}


