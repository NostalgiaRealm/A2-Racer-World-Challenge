
/* ==== FUN_005ae330 @ 005ae330 ==== 
 * signature: undefined FUN_005ae330(void)
 * body: 005ae330-005ae3ad
 */

void FUN_005ae330(ushort param_1,float *param_2,float *param_3,float *param_4)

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
  uint uVar13;
  
  for (uVar13 = (uint)param_1; uVar13 != 0; uVar13 = uVar13 - 1) {
    fVar1 = *param_2;
    fVar2 = param_4[3];
    fVar3 = param_2[1];
    fVar4 = param_4[4];
    fVar5 = param_2[2];
    fVar6 = param_4[5];
    *param_3 = param_2[1] * param_4[1] + *param_2 * *param_4 + param_2[2] * param_4[2];
    fVar7 = *param_2;
    fVar8 = param_4[6];
    fVar9 = param_2[1];
    fVar10 = param_4[7];
    fVar11 = param_2[2];
    fVar12 = param_4[8];
    param_3[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
    param_2 = param_2 + 3;
    param_3[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
    param_3 = param_3 + 3;
  }
  return;
}


