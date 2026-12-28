
/* ==== FUN_005cd180 @ 005cd180 ==== 
 * signature: undefined FUN_005cd180(void)
 * body: 005cd180-005cd33d
 */

void __thiscall FUN_005cd180(byte *param_1,int *param_2,int *param_3,int param_4)

{
  float *pfVar1;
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
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  float *pfVar23;
  int local_10;
  int local_8;
  
  if ((*param_1 & 0xc) == 0) {
    pfVar21 = (float *)param_2[1];
    local_10 = -1;
    pfVar18 = pfVar21 + 5;
    pfVar23 = (float *)param_2[2];
    do {
      fVar2 = *(float *)(param_1 + 0xb0);
      fVar3 = pfVar18[-1];
      fVar4 = *pfVar18;
      fVar5 = *(float *)(param_1 + 0xb4);
      fVar6 = pfVar18[1];
      fVar7 = *(float *)(param_1 + 0xb8);
      fVar8 = pfVar18[-4];
      fVar9 = *(float *)(param_1 + 0xc4);
      fVar10 = *pfVar21;
      fVar11 = *(float *)(param_1 + 0xc0);
      fVar12 = *(float *)(param_1 + 200);
      fVar13 = pfVar18[-3];
      fVar14 = *(float *)(param_1 + 0x38);
      fVar15 = *pfVar18;
      fVar16 = *(float *)(param_1 + 0x3c);
      fVar17 = pfVar18[1];
      *pfVar23 = pfVar18[-1] * *(float *)(param_1 + 0x34);
      pfVar23[1] = fVar14 * fVar15;
      pfVar23[2] = fVar16 * fVar17;
      fVar14 = pfVar18[4];
      *(float *)(param_4 + (int)fVar14 * 4) =
           fVar12 * fVar13 + fVar10 * fVar11 + fVar8 * fVar9 +
           fVar6 * fVar7 + fVar4 * fVar5 + fVar2 * fVar3 + *(float *)(param_4 + (int)fVar14 * 4);
      pfVar22 = (float *)param_2[1];
      if (-1 < local_10) {
        local_8 = local_10 + 1;
        pfVar19 = pfVar22 + 5;
        do {
          fVar3 = *pfVar19 * pfVar23[1] + pfVar19[1] * pfVar23[2] + pfVar19[-1] * *pfVar23;
          fVar2 = pfVar19[4];
          pfVar1 = (float *)(*param_3 + (param_3[3] * (int)fVar2 + (int)fVar14) * 4);
          fVar4 = (*pfVar21 * *pfVar22 + pfVar19[-3] * pfVar18[-3] + pfVar19[-4] * pfVar18[-4]) *
                  *(float *)(param_1 + 0x40);
          *pfVar1 = fVar4 + *pfVar1 + fVar3;
          pfVar1 = (float *)(*param_3 + (param_3[3] * (int)fVar14 + (int)fVar2) * 4);
          *pfVar1 = fVar4 + *pfVar1 + fVar3;
          pfVar22 = pfVar22 + 0xc;
          local_8 = local_8 + -1;
          pfVar19 = pfVar19 + 0xc;
        } while (local_8 != 0);
      }
      fVar2 = *pfVar21;
      pfVar22 = (float *)(*param_3 + (param_3[3] + 1) * (int)fVar14 * 4);
      pfVar21 = pfVar21 + 0xc;
      *pfVar22 = pfVar18[-1] * *pfVar23 + pfVar18[1] * pfVar23[2] + *pfVar18 * pfVar23[1] +
                 (fVar2 * fVar2 + pfVar18[-3] * pfVar18[-3] + pfVar18[-4] * pfVar18[-4]) *
                 *(float *)(param_1 + 0x40) + *pfVar22;
      iVar20 = local_10 + 2;
      pfVar18 = pfVar18 + 0xc;
      pfVar23 = pfVar23 + 4;
      local_10 = local_10 + 1;
    } while (iVar20 < *param_2);
  }
  return;
}


