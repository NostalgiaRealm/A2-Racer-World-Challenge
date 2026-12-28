
/* ==== FUN_004495e0 @ 004495e0 ==== 
 * signature: undefined FUN_004495e0(void)
 * body: 004495e0-00449855
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_004495e0(float param_1,undefined4 *param_2,uint *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int *piVar9;
  uint uVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  float *pfVar14;
  float10 fVar15;
  float *local_14;
  float local_4;
  
  uVar10 = *param_3;
  pfVar3 = (float *)*param_2;
  uVar12 = 0;
  if (uVar10 != 0) {
    pfVar11 = pfVar3;
    do {
      if (param_1 <= *pfVar11) {
        if (*pfVar11 <= param_1) {
          return 0;
        }
        break;
      }
      uVar12 = uVar12 + 1;
      pfVar11 = (float *)((int)pfVar11 + (int)pfVar3[1]);
    } while (uVar12 < uVar10);
  }
  piVar9 = (int *)FUN_00423d90((uVar10 + 1) * 0x14 + 4);
  if (piVar9 == (int *)0x0) {
    local_14 = (float *)0x0;
  }
  else {
    local_14 = (float *)(piVar9 + 1);
    *piVar9 = uVar10 + 1;
    if (-1 < (int)uVar10) {
      iVar13 = uVar10 + 1;
      do {
        FUN_00449860();
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  pfVar11 = pfVar3;
  pfVar14 = local_14;
  for (uVar10 = uVar12 * 5 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
    *pfVar14 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar14 = pfVar14 + 1;
  }
  for (iVar13 = 0; iVar13 != 0; iVar13 = iVar13 + -1) {
    *(undefined1 *)pfVar14 = *(undefined1 *)pfVar11;
    pfVar11 = (float *)((int)pfVar11 + 1);
    pfVar14 = (float *)((int)pfVar14 + 1);
  }
  if (uVar12 < *param_3) {
    pfVar11 = pfVar3 + uVar12 * 5;
    pfVar14 = local_14 + uVar12 * 5 + 5;
    for (uVar10 = (*param_3 - uVar12) * 5 & 0x3fffffff; uVar10 != 0; uVar10 = uVar10 - 1) {
      *pfVar14 = *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar14 = pfVar14 + 1;
    }
    for (iVar13 = 0; iVar13 != 0; iVar13 = iVar13 + -1) {
      *(undefined1 *)pfVar14 = *(undefined1 *)pfVar11;
      pfVar11 = (float *)((int)pfVar11 + 1);
      pfVar14 = (float *)((int)pfVar14 + 1);
    }
  }
  uVar10 = *param_3;
  if (uVar10 == 0) {
    fVar15 = (float10)_DAT_00664268;
  }
  else if (*pfVar3 <= param_1) {
    if (param_1 <= *(float *)((uVar10 - 1) * (int)pfVar3[1] + (int)pfVar3)) {
      local_4 = 0.0;
      fVar15 = (float10)FUN_0044c600(param_1,pfVar3,2,uVar10,&local_4);
    }
    else {
      fVar15 = (float10)*(float *)((uVar10 - 1) * (int)pfVar3[1] + 8 + (int)pfVar3);
    }
  }
  else {
    fVar15 = (float10)pfVar3[2];
  }
  local_14[uVar12 * 5] = param_1;
  local_14[uVar12 * 5 + 2] = (float)fVar15;
  local_14[uVar12 * 5 + 3] = 0.0;
  local_14[uVar12 * 5 + 4] = 0.0;
  if ((uVar12 != 0) && (uVar12 != *param_3)) {
    fVar1 = local_14[uVar12 * 5 + -1];
    iVar13 = uVar12 * 5;
    fVar2 = local_14[iVar13 + 8];
    fVar8 = local_14[iVar13 + 7] - local_14[uVar12 * 5 + -3];
    fVar4 = local_14[iVar13 + 5] - local_14[uVar12 * 5 + -5];
    fVar5 = param_1 - local_14[uVar12 * 5 + -5];
    param_1 = local_14[iVar13 + 5] - param_1;
    fVar6 = fVar5 / fVar4;
    fVar7 = (fVar8 * 3.0 - (fVar1 + fVar1)) - fVar2;
    fVar7 = ((fVar7 + fVar7 + ((fVar2 - (fVar8 + fVar8)) + fVar1) * fVar6 * 3.0) * fVar6 + fVar1) /
            fVar4;
    local_4 = param_1 * fVar7;
    local_14[uVar12 * 5 + -1] = fVar6 * fVar1;
    local_14[uVar12 * 5 + 3] = fVar5 * fVar7;
    local_14[uVar12 * 5 + 4] = local_4;
    local_14[iVar13 + 8] = (param_1 / fVar4) * fVar2;
  }
  *param_3 = *param_3 + 1;
  if (pfVar3 != (float *)0x0) {
    FUN_00423dd0(pfVar3 + -1);
  }
  *param_2 = local_14;
  return 1;
}


