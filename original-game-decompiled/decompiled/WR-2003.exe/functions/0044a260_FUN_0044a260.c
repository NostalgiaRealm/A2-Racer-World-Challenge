
/* ==== FUN_0044a260 @ 0044a260 ==== 
 * signature: undefined FUN_0044a260(void)
 * body: 0044a260-0044a6e8
 */

undefined2 FUN_0044a260(float param_1,undefined4 *param_2,uint *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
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
  int *piVar20;
  uint uVar21;
  float *pfVar22;
  uint uVar23;
  float *pfVar24;
  int iVar25;
  float *pfVar26;
  uint local_6c;
  float local_c;
  float local_8;
  float local_4;
  
  uVar21 = *param_3;
  pfVar4 = (float *)*param_2;
  uVar23 = 0;
  local_6c = 0;
  if (uVar21 != 0) {
    pfVar22 = pfVar4;
    do {
      if (param_1 <= *pfVar22) {
        local_6c = uVar23;
        if (*pfVar22 <= param_1) {
          return 0;
        }
        break;
      }
      uVar23 = uVar23 + 1;
      pfVar22 = (float *)((int)pfVar22 + (int)pfVar4[1]);
      local_6c = uVar23;
    } while (uVar23 < uVar21);
  }
  piVar20 = (int *)FUN_00423d90((uVar21 + 1) * 0x44 + 4);
  if (piVar20 == (int *)0x0) {
    pfVar22 = (float *)0x0;
  }
  else {
    pfVar22 = (float *)(piVar20 + 1);
    *piVar20 = uVar21 + 1;
    if (-1 < (int)uVar21) {
      iVar25 = uVar21 + 1;
      do {
        FUN_0044a6f0();
        iVar25 = iVar25 + -1;
      } while (iVar25 != 0);
    }
  }
  pfVar24 = pfVar4;
  pfVar26 = pfVar22;
  for (uVar21 = local_6c * 0x44 >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
    *pfVar26 = *pfVar24;
    pfVar24 = pfVar24 + 1;
    pfVar26 = pfVar26 + 1;
  }
  for (iVar25 = 0; iVar25 != 0; iVar25 = iVar25 + -1) {
    *(undefined1 *)pfVar26 = *(undefined1 *)pfVar24;
    pfVar24 = (float *)((int)pfVar24 + 1);
    pfVar26 = (float *)((int)pfVar26 + 1);
  }
  if (local_6c < *param_3) {
    pfVar24 = pfVar4 + local_6c * 0x11;
    pfVar26 = pfVar22 + (local_6c + 1) * 0x11;
    for (uVar21 = (*param_3 - local_6c) * 0x11 & 0x3fffffff; uVar21 != 0; uVar21 = uVar21 - 1) {
      *pfVar26 = *pfVar24;
      pfVar24 = pfVar24 + 1;
      pfVar26 = pfVar26 + 1;
    }
    for (iVar25 = 0; iVar25 != 0; iVar25 = iVar25 + -1) {
      *(undefined1 *)pfVar26 = *(undefined1 *)pfVar24;
      pfVar24 = (float *)((int)pfVar24 + 1);
      pfVar26 = (float *)((int)pfVar26 + 1);
    }
  }
  FUN_00453c20(&local_c,param_1,pfVar4,2,*param_3);
  pfVar22[local_6c * 0x11] = param_1;
  pfVar24 = pfVar22 + local_6c * 0x11 + 2;
  *pfVar24 = local_c;
  pfVar24[1] = local_8;
  pfVar24[2] = local_4;
  pfVar24 = pfVar22 + local_6c * 0x11 + 5;
  *pfVar24 = DAT_00666fb8;
  pfVar24[1] = DAT_00666fbc;
  pfVar24[2] = DAT_00666fc0;
  pfVar26 = pfVar22 + local_6c * 0x11 + 8;
  *pfVar26 = DAT_00666fb8;
  pfVar26[1] = DAT_00666fbc;
  pfVar26[2] = DAT_00666fc0;
  if ((local_6c != 0) && (local_6c != *param_3)) {
    pfVar1 = pfVar22 + local_6c * 0x11 + -0xf;
    pfVar2 = pfVar22 + local_6c * 0x11 + -9;
    fVar5 = *pfVar2;
    fVar6 = pfVar2[1];
    fVar7 = pfVar2[2];
    pfVar3 = pfVar22 + (local_6c + 1) * 0x11;
    fVar11 = pfVar3[2] - *pfVar1;
    fVar12 = *pfVar3 - pfVar22[local_6c * 0x11 + -0x11];
    fVar8 = pfVar3[5];
    fVar9 = pfVar3[6];
    fVar16 = param_1 - pfVar22[local_6c * 0x11 + -0x11];
    fVar10 = pfVar3[7];
    param_1 = *pfVar3 - param_1;
    fVar14 = fVar16 / fVar12;
    fVar13 = (fVar11 * 3.0 - (fVar5 + fVar5)) - fVar8;
    fVar15 = ((((fVar8 - (fVar11 + fVar11)) + fVar5) * fVar14 * 3.0 + fVar13 + fVar13) * fVar14 +
             fVar5) / fVar12;
    fVar11 = pfVar3[3] - pfVar1[1];
    fVar18 = fVar16 / fVar12;
    fVar13 = (fVar11 * 3.0 - (fVar6 + fVar6)) - fVar9;
    fVar17 = ((((fVar9 - (fVar11 + fVar11)) + fVar6) * fVar18 * 3.0 + fVar13 + fVar13) * fVar18 +
             fVar6) / fVar12;
    fVar19 = pfVar3[4] - pfVar1[2];
    fVar11 = fVar16 / fVar12;
    fVar13 = (fVar19 * 3.0 - (fVar7 + fVar7)) - fVar10;
    *pfVar2 = fVar14 * fVar5;
    pfVar2[1] = fVar18 * fVar6;
    fVar5 = ((((fVar10 - (fVar19 + fVar19)) + fVar7) * fVar11 * 3.0 + fVar13 + fVar13) * fVar11 +
            fVar7) / fVar12;
    pfVar2[2] = fVar11 * fVar7;
    *pfVar24 = fVar15 * fVar16;
    pfVar24[1] = fVar17 * fVar16;
    pfVar24[2] = fVar5 * fVar16;
    *pfVar26 = fVar15 * param_1;
    pfVar26[1] = fVar17 * param_1;
    pfVar26[2] = fVar5 * param_1;
    pfVar3[5] = (param_1 / fVar12) * fVar8;
    pfVar3[6] = (param_1 / fVar12) * fVar9;
    pfVar3[7] = (param_1 / fVar12) * fVar10;
  }
  *param_3 = *param_3 + 1;
  if (pfVar4 != (float *)0x0) {
    FUN_00423dd0(pfVar4 + -1);
  }
  *param_2 = pfVar22;
  FUN_00449ed0(pfVar22,*param_3);
  return 1;
}


