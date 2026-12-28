
/* ==== FUN_004477b0 @ 004477b0 ==== 
 * signature: undefined FUN_004477b0(void)
 * body: 004477b0-00447a22
 */

undefined4 __fastcall FUN_004477b0(float *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_18;
  
  iVar5 = (int)param_1[10] + -1;
  while (-1 < iVar5) {
    iVar5 = iVar5 + -1;
    *(undefined4 *)((int)param_1[8] + 4 + iVar5 * 4) =
         *(undefined4 *)((int)param_1[5] + 4 + iVar5 * 4);
  }
  iVar5 = (int)param_1[10] + -1;
  while (-1 < iVar5) {
    fVar7 = param_1[10];
    fVar4 = 0.0;
    if (-1 < (int)fVar7 + -1) {
      pfVar6 = (float *)((int)param_1[8] + ((int)fVar7 + -1) * 4);
      do {
        fVar7 = (float)((int)fVar7 + -1);
        fVar4 = *(float *)((((int)param_1[1] + iVar5 * (int)param_1[9] * 4) - (int)param_1[8]) +
                          (int)pfVar6) * *pfVar6 + fVar4;
        pfVar6 = pfVar6 + -1;
      } while (fVar7 != 0.0);
    }
    iVar5 = iVar5 + -1;
    *(float *)((int)param_1[7] + 4 + iVar5 * 4) = fVar4;
  }
  fVar7 = param_1[10];
  while (fVar7 = (float)((int)fVar7 + -1), -1 < (int)fVar7) {
    *(undefined4 *)((int)param_1[2] + ((int)fVar7 * (int)param_1[9] + (int)param_1[10]) * 4) =
         *(undefined4 *)((int)param_1[7] + (int)fVar7 * 4);
  }
  fVar7 = param_1[10];
  while (fVar7 = (float)((int)fVar7 + -1), -1 < (int)fVar7) {
    *(undefined4 *)((int)param_1[1] + ((int)fVar7 * (int)param_1[9] + (int)param_1[10]) * 4) = 0;
  }
  uVar8 = (int)param_1[1] + (int)param_1[10] * (int)param_1[9] * 4;
  puVar14 = (undefined4 *)(uVar8 & 0xfffffff0);
  iVar5 = ((int)(uVar8 - (int)puVar14) >> 2) + -1 + (int)param_1[10];
  if (-1 < iVar5) {
    for (uVar8 = iVar5 + 4U & 0x3ffffffc; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
  }
  *(undefined4 *)((int)param_1[1] + ((int)param_1[9] + 1) * (int)param_1[10] * 4) = 0x3f800000;
  fVar7 = param_1[10];
  iVar5 = 0;
  param_1[10] = (float)((int)fVar7 + 1);
  if ((float)((int)fVar7 + 1) != 1.4013e-45 && -1 < (int)fVar7) {
    local_18 = (int)fVar7 * (int)param_1[9] * 4;
    do {
      fVar7 = param_1[2];
      fVar4 = -*(float *)(local_18 + (int)fVar7);
      iVar11 = (int)param_1[9] * iVar5;
      iVar12 = ((int)param_1[10] + -1) * (int)param_1[9];
      uVar8 = (int)fVar7 + 4 + (iVar11 + iVar5) * 4;
      uVar9 = uVar8 & 0xfffffff0;
      iVar13 = iVar12 + iVar5;
      iVar1 = (((int)(uVar8 - uVar9) >> 2) - iVar5) + -1 + (int)param_1[10];
      if (0 < iVar1) {
        uVar8 = iVar1 + 3U >> 2;
        pfVar6 = (float *)((int)fVar7 + 4 + iVar13 * 4 & 0xfffffff0);
        pfVar10 = (float *)(uVar9 + 8);
        do {
          fVar7 = pfVar10[-1];
          uVar8 = uVar8 - 1;
          fVar2 = pfVar10[1];
          fVar3 = pfVar10[-2];
          pfVar6[2] = fVar4 * *pfVar10 + pfVar6[2];
          pfVar6[3] = fVar4 * fVar2 + pfVar6[3];
          *pfVar6 = fVar4 * fVar3 + *pfVar6;
          pfVar6[1] = fVar4 * fVar7 + pfVar6[1];
          pfVar6 = pfVar6 + 4;
          pfVar10 = pfVar10 + 4;
        } while (uVar8 != 0);
      }
      FUN_004476c0((int)param_1[1] + iVar12 * 4,(int)param_1[1] + iVar11 * 4,fVar4,param_1[10],0);
      *(undefined4 *)((int)param_1[2] + iVar13 * 4) = 0;
      local_18 = local_18 + 4;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)param_1[10] + -1);
  }
  iVar5 = (int)param_1[10] + -1;
  iVar1 = iVar5 + iVar5 * (int)param_1[9];
  fVar7 = *(float *)((int)param_1[2] + iVar1 * 4);
  if (*param_1 <= ABS(fVar7)) {
    fVar7 = 1.0 / fVar7;
    FUN_00447750((int)param_1[1] + iVar5 * (int)param_1[9] * 4,fVar7,param_1[10],0);
    FUN_00447750((int)param_1[2] + 4 + iVar1 * 4,fVar7,((int)param_1[10] - iVar5) + -1,0);
    *(undefined4 *)((int)param_1[2] + iVar1 * 4) = 0x3f800000;
    return 1;
  }
  return 0;
}


