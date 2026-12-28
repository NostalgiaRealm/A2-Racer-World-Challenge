
/* ==== FUN_004460d0 @ 004460d0 ==== 
 * signature: undefined FUN_004460d0(void)
 * body: 004460d0-00446340
 */

undefined4 __fastcall FUN_004460d0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  float fVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int local_14;
  
  iVar4 = (int)param_1[10] + -1;
  while (-1 < iVar4) {
    iVar4 = iVar4 + -1;
    *(undefined4 *)((int)param_1[8] + 4 + iVar4 * 4) =
         *(undefined4 *)((int)param_1[5] + 4 + iVar4 * 4);
  }
  iVar4 = (int)param_1[10] + -1;
  while (-1 < iVar4) {
    fVar3 = 0.0;
    fVar6 = param_1[10];
    if (-1 < (int)fVar6 + -1) {
      pfVar5 = (float *)((int)param_1[8] + ((int)fVar6 + -1) * 4);
      do {
        fVar6 = (float)((int)fVar6 + -1);
        fVar3 = *(float *)((((int)param_1[1] + (int)param_1[9] * iVar4 * 4) - (int)param_1[8]) +
                          (int)pfVar5) * *pfVar5 + fVar3;
        pfVar5 = pfVar5 + -1;
      } while (fVar6 != 0.0);
    }
    iVar4 = iVar4 + -1;
    *(float *)((int)param_1[7] + 4 + iVar4 * 4) = fVar3;
  }
  fVar6 = param_1[10];
  while (fVar6 = (float)((int)fVar6 + -1), -1 < (int)fVar6) {
    *(undefined4 *)((int)param_1[2] + ((int)param_1[9] * (int)fVar6 + (int)param_1[10]) * 4) =
         *(undefined4 *)((int)param_1[7] + (int)fVar6 * 4);
  }
  fVar6 = param_1[10];
  while (fVar6 = (float)((int)fVar6 + -1), -1 < (int)fVar6) {
    *(undefined4 *)((int)param_1[1] + ((int)param_1[9] * (int)fVar6 + (int)param_1[10]) * 4) = 0;
  }
  uVar7 = (int)param_1[1] + (int)param_1[9] * (int)param_1[10] * 4;
  puVar14 = (undefined4 *)(uVar7 & 0xfffffff0);
  iVar4 = ((int)(uVar7 - (int)puVar14) >> 2) + -1 + (int)param_1[10];
  if (-1 < iVar4) {
    for (uVar7 = iVar4 + 4U & 0x3ffffffc; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar14 = 0;
      puVar14 = puVar14 + 1;
    }
  }
  *(undefined4 *)((int)param_1[1] + ((int)param_1[9] + 1) * (int)param_1[10] * 4) = 0x3f800000;
  fVar6 = param_1[10];
  iVar4 = 0;
  param_1[10] = (float)((int)fVar6 + 1);
  if ((float)((int)fVar6 + 1) != 1.4013e-45 && -1 < (int)fVar6) {
    local_14 = (int)param_1[9] * (int)fVar6 * 4;
    do {
      fVar6 = param_1[2];
      fVar3 = -*(float *)((int)fVar6 + local_14);
      iVar11 = (int)param_1[9] * iVar4;
      iVar12 = ((int)param_1[10] + -1) * (int)param_1[9];
      uVar7 = (int)fVar6 + 4 + (iVar11 + iVar4) * 4;
      uVar9 = uVar7 & 0xfffffff0;
      iVar13 = iVar12 + iVar4;
      iVar8 = (((int)(uVar7 - uVar9) >> 2) - iVar4) + -1 + (int)param_1[10];
      if (0 < iVar8) {
        iVar8 = (iVar8 - 1U >> 2) + 1;
        pfVar5 = (float *)((int)fVar6 + 4 + iVar13 * 4 & 0xfffffff0);
        pfVar10 = (float *)(uVar9 + 8);
        do {
          fVar6 = pfVar10[-1];
          iVar8 = iVar8 + -1;
          fVar1 = *pfVar10;
          fVar2 = pfVar10[-2];
          pfVar5[3] = fVar3 * pfVar10[1] + pfVar5[3];
          *pfVar5 = fVar3 * fVar2 + *pfVar5;
          pfVar5[1] = fVar3 * fVar6 + pfVar5[1];
          pfVar5[2] = fVar3 * fVar1 + pfVar5[2];
          pfVar5 = pfVar5 + 4;
          pfVar10 = pfVar10 + 4;
        } while (iVar8 != 0);
      }
      FUN_00445ff0((int)param_1[1] + iVar12 * 4,(int)param_1[1] + iVar11 * 4,fVar3,param_1[10],0);
      *(undefined4 *)((int)param_1[2] + iVar13 * 4) = 0;
      local_14 = local_14 + 4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1[10] + -1);
  }
  iVar4 = (int)param_1[10] + -1;
  iVar8 = iVar4 + (int)param_1[9] * iVar4;
  fVar6 = *(float *)((int)param_1[2] + iVar8 * 4);
  if (ABS(fVar6) < *param_1) {
    return 0;
  }
  fVar6 = 1.0 / fVar6;
  FUN_00446070((int)param_1[1] + (int)param_1[9] * iVar4 * 4,fVar6,param_1[10],0);
  FUN_00446070((int)param_1[2] + 4 + iVar8 * 4,fVar6,((int)param_1[10] - iVar4) + -1,0);
  *(undefined4 *)((int)param_1[2] + iVar8 * 4) = 0x3f800000;
  return 1;
}


