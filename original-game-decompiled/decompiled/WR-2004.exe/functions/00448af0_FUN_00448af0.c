
/* ==== FUN_00448af0 @ 00448af0 ==== 
 * signature: undefined FUN_00448af0(void)
 * body: 00448af0-00448f31
 */

undefined2 FUN_00448af0(float param_1,undefined4 *param_2,uint *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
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
  float fVar18;
  float fVar19;
  float fVar20;
  int *piVar21;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  uint uVar25;
  float *pfVar26;
  int iVar27;
  float *pfVar28;
  uint local_68;
  float local_c;
  float local_8;
  float local_4;
  
  uVar23 = *param_3;
  pfVar3 = (float *)*param_2;
  uVar25 = 0;
  local_68 = 0;
  if (uVar23 != 0) {
    pfVar24 = pfVar3;
    do {
      if (param_1 <= *pfVar24) {
        local_68 = uVar25;
        if (*pfVar24 <= param_1) {
          return 0;
        }
        break;
      }
      uVar25 = uVar25 + 1;
      pfVar24 = (float *)((int)pfVar24 + (int)pfVar3[1]);
      local_68 = uVar25;
    } while (uVar25 < uVar23);
  }
  piVar21 = (int *)thunk_FUN_00479a60((uVar23 + 1) * 0x44 + 4);
  if (piVar21 == (int *)0x0) {
    pfVar24 = (float *)0x0;
  }
  else {
    pfVar24 = (float *)(piVar21 + 1);
    *piVar21 = uVar23 + 1;
    if (-1 < (int)uVar23) {
      iVar27 = uVar23 + 1;
      do {
        FUN_00448f40();
        iVar27 = iVar27 + -1;
      } while (iVar27 != 0);
    }
  }
  pfVar26 = pfVar3;
  pfVar28 = pfVar24;
  for (uVar23 = local_68 * 0x44 >> 2; uVar23 != 0; uVar23 = uVar23 - 1) {
    *pfVar28 = *pfVar26;
    pfVar26 = pfVar26 + 1;
    pfVar28 = pfVar28 + 1;
  }
  for (iVar27 = 0; iVar27 != 0; iVar27 = iVar27 + -1) {
    *(undefined1 *)pfVar28 = *(undefined1 *)pfVar26;
    pfVar26 = (float *)((int)pfVar26 + 1);
    pfVar28 = (float *)((int)pfVar28 + 1);
  }
  if (local_68 < *param_3) {
    pfVar26 = pfVar3 + local_68 * 0x11;
    pfVar28 = pfVar24 + (local_68 + 1) * 0x11;
    for (uVar23 = (*param_3 - local_68) * 0x44 >> 2; uVar23 != 0; uVar23 = uVar23 - 1) {
      *pfVar28 = *pfVar26;
      pfVar26 = pfVar26 + 1;
      pfVar28 = pfVar28 + 1;
    }
    for (iVar27 = 0; iVar27 != 0; iVar27 = iVar27 + -1) {
      *(undefined1 *)pfVar28 = *(undefined1 *)pfVar26;
      pfVar26 = (float *)((int)pfVar26 + 1);
      pfVar28 = (float *)((int)pfVar28 + 1);
    }
  }
  FUN_00452430(&local_c,param_1,pfVar3,2,*param_3);
  pfVar24[local_68 * 0x11] = param_1;
  pfVar26 = pfVar24 + local_68 * 0x11 + 2;
  *pfVar26 = local_c;
  pfVar26[1] = local_8;
  pfVar26[2] = local_4;
  pfVar26 = pfVar24 + local_68 * 0x11 + 5;
  *pfVar26 = DAT_00658938;
  pfVar26[1] = DAT_0065893c;
  pfVar26[2] = DAT_00658940;
  pfVar28 = pfVar24 + local_68 * 0x11 + 8;
  *pfVar28 = DAT_00658938;
  pfVar28[1] = DAT_0065893c;
  pfVar28[2] = DAT_00658940;
  if ((local_68 != 0) && (local_68 != *param_3)) {
    pfVar1 = pfVar24 + local_68 * 0x11 + -0xf;
    pfVar2 = pfVar24 + local_68 * 0x11 + -9;
    fVar4 = *pfVar2;
    fVar5 = pfVar2[1];
    fVar6 = pfVar2[2];
    pfVar22 = pfVar24 + (local_68 + 1) * 0x11;
    fVar10 = pfVar22[2] - *pfVar1;
    fVar11 = *pfVar22 - pfVar24[local_68 * 0x11 + -0x11];
    fVar7 = pfVar22[5];
    fVar8 = pfVar22[6];
    fVar9 = pfVar22[7];
    fVar15 = param_1 - pfVar24[local_68 * 0x11 + -0x11];
    param_1 = *pfVar22 - param_1;
    fVar18 = 1.0 / fVar11;
    fVar17 = fVar18 * fVar15;
    fVar12 = (fVar10 * 3.0 - (fVar4 + fVar4)) - fVar7;
    fVar19 = ((((fVar7 - (fVar10 + fVar10)) + fVar4) * fVar17 * 3.0 + fVar12 + fVar12) * fVar17 +
             fVar4) * fVar18;
    fVar14 = pfVar22[3] - pfVar1[1];
    fVar10 = 1.0 / fVar11;
    fVar12 = fVar15 * fVar10;
    fVar13 = (fVar14 * 3.0 - (fVar5 + fVar5)) - fVar8;
    fVar13 = ((((fVar8 - (fVar14 + fVar14)) + fVar5) * fVar12 * 3.0 + fVar13 + fVar13) * fVar12 +
             fVar5) * fVar10;
    fVar20 = pfVar22[4] - pfVar1[2];
    fVar11 = 1.0 / fVar11;
    fVar14 = fVar11 * fVar15;
    fVar16 = (fVar20 * 3.0 - (fVar6 + fVar6)) - fVar9;
    *pfVar2 = fVar17 * fVar4;
    pfVar2[1] = fVar12 * fVar5;
    fVar4 = ((((fVar9 - (fVar20 + fVar20)) + fVar6) * fVar14 * 3.0 + fVar16 + fVar16) * fVar14 +
            fVar6) * fVar11;
    pfVar2[2] = fVar14 * fVar6;
    *pfVar26 = fVar19 * fVar15;
    pfVar26[1] = fVar13 * fVar15;
    pfVar26[2] = fVar4 * fVar15;
    *pfVar28 = fVar19 * param_1;
    pfVar28[1] = fVar13 * param_1;
    pfVar28[2] = fVar4 * param_1;
    pfVar22[5] = fVar18 * fVar7 * param_1;
    pfVar22[6] = fVar10 * fVar8 * param_1;
    pfVar22[7] = fVar11 * fVar9 * param_1;
  }
  *param_3 = *param_3 + 1;
  if (pfVar3 != (float *)0x0) {
    thunk_FUN_00479b20(pfVar3 + -1);
  }
  *param_2 = pfVar24;
  FUN_00448770(pfVar24,*param_3);
  return 1;
}


