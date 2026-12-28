
/* ==== FUN_00447e90 @ 00447e90 ==== 
 * signature: undefined FUN_00447e90(void)
 * body: 00447e90-00448107
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_00447e90(float param_1,undefined4 *param_2,uint *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float *local_1c;
  float local_c;
  float local_8;
  float local_4;
  
  uVar9 = *param_3;
  pfVar3 = (float *)*param_2;
  uVar11 = 0;
  if (uVar9 != 0) {
    pfVar10 = pfVar3;
    do {
      if (param_1 <= *pfVar10) {
        if (*pfVar10 <= param_1) {
          return 0;
        }
        break;
      }
      uVar11 = uVar11 + 1;
      pfVar10 = (float *)((int)pfVar10 + (int)pfVar3[1]);
    } while (uVar11 < uVar9);
  }
  piVar8 = (int *)thunk_FUN_00479a60((uVar9 + 1) * 0x14 + 4);
  if (piVar8 == (int *)0x0) {
    local_1c = (float *)0x0;
  }
  else {
    local_1c = (float *)(piVar8 + 1);
    *piVar8 = uVar9 + 1;
    if (-1 < (int)uVar9) {
      iVar12 = uVar9 + 1;
      do {
        FUN_00448110();
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
  }
  pfVar10 = pfVar3;
  pfVar13 = local_1c;
  for (uVar9 = uVar11 * 5 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
    *pfVar13 = *pfVar10;
    pfVar10 = pfVar10 + 1;
    pfVar13 = pfVar13 + 1;
  }
  for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
    *(undefined1 *)pfVar13 = *(undefined1 *)pfVar10;
    pfVar10 = (float *)((int)pfVar10 + 1);
    pfVar13 = (float *)((int)pfVar13 + 1);
  }
  if (uVar11 < *param_3) {
    pfVar10 = pfVar3 + uVar11 * 5;
    pfVar13 = local_1c + uVar11 * 5 + 5;
    for (uVar9 = (*param_3 - uVar11) * 5 & 0x3fffffff; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pfVar13 = *pfVar10;
      pfVar10 = pfVar10 + 1;
      pfVar13 = pfVar13 + 1;
    }
    for (iVar12 = 0; iVar12 != 0; iVar12 = iVar12 + -1) {
      *(undefined1 *)pfVar13 = *(undefined1 *)pfVar10;
      pfVar10 = (float *)((int)pfVar10 + 1);
      pfVar13 = (float *)((int)pfVar13 + 1);
    }
  }
  uVar9 = *param_3;
  if (uVar9 == 0) {
    fVar14 = (float10)_DAT_00655d68;
  }
  else if (*pfVar3 <= param_1) {
    if (param_1 <= *(float *)((uVar9 - 1) * (int)pfVar3[1] + (int)pfVar3)) {
      local_c = 0.0;
      fVar14 = (float10)FUN_0044ae40(param_1,pfVar3,2,uVar9,&local_c);
    }
    else {
      fVar14 = (float10)*(float *)((uVar9 - 1) * (int)pfVar3[1] + 8 + (int)pfVar3);
    }
  }
  else {
    fVar14 = (float10)pfVar3[2];
  }
  local_1c[uVar11 * 5] = param_1;
  local_1c[uVar11 * 5 + 2] = (float)fVar14;
  local_1c[uVar11 * 5 + 3] = 0.0;
  local_1c[uVar11 * 5 + 4] = 0.0;
  if ((uVar11 != 0) && (uVar11 != *param_3)) {
    fVar1 = local_1c[uVar11 * 5 + -1];
    iVar12 = uVar11 * 5;
    fVar2 = local_1c[iVar12 + 8];
    fVar7 = local_1c[iVar12 + 7] - local_1c[uVar11 * 5 + -3];
    fVar4 = param_1 - local_1c[uVar11 * 5 + -5];
    local_c = local_1c[iVar12 + 5] - param_1;
    fVar5 = 1.0 / (local_1c[iVar12 + 5] - local_1c[uVar11 * 5 + -5]);
    local_8 = fVar5 * fVar4;
    fVar6 = (fVar7 * 3.0 - (fVar1 + fVar1)) - fVar2;
    fVar6 = ((fVar6 + fVar6 + ((fVar2 - (fVar7 + fVar7)) + fVar1) * local_8 * 3.0) * local_8 + fVar1
            ) * fVar5;
    local_4 = local_c * fVar6;
    local_1c[uVar11 * 5 + -1] = local_8 * fVar1;
    local_1c[uVar11 * 5 + 3] = fVar4 * fVar6;
    local_1c[uVar11 * 5 + 4] = local_4;
    local_1c[iVar12 + 8] = fVar5 * local_c * fVar2;
  }
  *param_3 = *param_3 + 1;
  if (pfVar3 != (float *)0x0) {
    thunk_FUN_00479b20(pfVar3 + -1);
  }
  *param_2 = local_1c;
  return 1;
}


