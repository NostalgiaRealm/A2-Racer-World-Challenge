
/* ==== FUN_005d1c70 @ 005d1c70 ==== 
 * signature: undefined FUN_005d1c70(void)
 * body: 005d1c70-005d2628
 */

void __thiscall FUN_005d1c70(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  int *piVar15;
  float fVar16;
  int iVar17;
  float local_f94;
  float fStack_f90;
  float fStack_f8c;
  float fStack_f88;
  float fStack_f84;
  undefined4 local_f80;
  float fStack_f7c;
  float fStack_f78;
  float fStack_f74;
  undefined4 uStack_f6c;
  undefined4 uStack_f68;
  undefined4 uStack_f64;
  float fStack_f58;
  float fStack_f54;
  undefined4 uStack_f4c;
  undefined4 uStack_f48;
  undefined4 uStack_f44;
  float afStack_f24 [8];
  float fStack_f04;
  float fStack_f00;
  float fStack_efc;
  undefined4 uStack_ebc;
  undefined4 uStack_eb8;
  undefined4 uStack_eb4;
  undefined4 uStack_eb0;
  undefined4 uStack_eac;
  undefined4 uStack_ea8;
  undefined4 uStack_ea4;
  undefined4 uStack_ea0;
  undefined4 uStack_e9c;
  undefined4 uStack_e98;
  undefined4 uStack_e94;
  undefined4 uStack_e90;
  undefined4 uStack_e8c;
  float afStack_e88 [5];
  undefined1 local_e74 [28];
  float afStack_e58 [5];
  float local_e44 [2];
  undefined4 uStack_e3c;
  undefined4 uStack_e38;
  undefined4 uStack_e34;
  float afStack_e2c [5];
  float local_e18 [11];
  float afStack_dec [7];
  float afStack_dd0 [6];
  float fStack_db8;
  float fStack_db4;
  float fStack_db0;
  undefined1 auStack_d34 [132];
  undefined1 auStack_cb0 [1176];
  int iStack_818;
  undefined1 local_814 [372];
  float afStack_6a0 [3];
  undefined1 local_694 [24];
  float local_67c [377];
  CRect aCStack_98 [16];
  undefined1 auStack_88 [64];
  CRect aCStack_48 [16];
  undefined1 auStack_38 [40];
  float *pfStack_10;
  
  iVar13 = 0xc;
  do {
    FUN_0042d8d0();
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  local_f80 = *(undefined4 *)(*(int *)(param_1 + 0x6c0) + 0x98);
  local_f94 = 0.0;
  if (0 < *(short *)(param_1 + 0x10)) {
    pfVar7 = afStack_e2c + 5;
    pfVar10 = (float *)(param_1 + 0x50);
    pfVar12 = local_67c;
    do {
      FUN_0041fff0(pfVar10 + -0xe,pfVar12 + -6);
      FUN_00420090(pfVar10 + -10,pfVar7);
      sVar4 = *(short *)(param_1 + 0x10);
      local_f94 = (float)((int)local_f94 + 1);
      pfVar12[-2] = *pfVar7;
      pfVar12[-1] = pfVar7[1];
      pfVar8 = pfVar7 + 2;
      pfVar7 = pfVar7 + 0x21;
      *pfVar12 = *pfVar8;
      fVar1 = pfVar10[-5];
      pfVar12[3] = 0.0;
      pfVar12[2] = fVar1 + *pfVar10;
      pfVar10 = pfVar10 + 0x23;
      pfVar12 = pfVar12 + 10;
    } while ((int)local_f94 < (int)sVar4);
  }
  (**(code **)(*(int *)(param_1 + -4) + 100))
            (param_2,(int)*(short *)(param_1 + 0x10),local_694,local_814,local_e74);
  iVar13 = 0;
  if (0 < *(short *)(param_1 + 0x10)) {
    pfVar10 = afStack_e88;
    pfVar12 = afStack_6a0;
    piVar15 = &iStack_818;
    pfVar8 = local_e44;
    pfVar7 = (float *)(param_1 + 0x50);
    do {
      iVar6 = *piVar15;
      if (iVar6 == 0) {
        fVar1 = pfVar7[-5];
        pfVar8[0x1b] = 1.0;
        fVar16 = *pfVar7;
        pfVar8[-3] = 0.0;
        pfVar7[0xf] = 0.0;
        pfVar7[0x10] = fVar1 + fVar16;
        *pfVar8 = pfVar8[8] * -1.0;
        pfVar8[-2] = pfVar8[6] * -1.0;
        pfVar8[-1] = pfVar8[7] * -1.0;
      }
      else {
        if (*(int *)(iVar6 + 0x40) == 0) {
          uVar5 = FUN_004222a0(iVar6);
          *(undefined4 *)(iVar6 + 0x40) = uVar5;
        }
        if ((*(int *)(iVar6 + 0x78) * 0x1000000 < 0x8000000) &&
           (**(int **)(iVar6 + 0x40) < *(int *)(*(int *)(iVar6 + 0x18) + 0x110))) {
          FUN_004223c0();
        }
        FUN_00422760(piVar15 + -4,pfVar8 + -2);
        fVar1 = pfVar8[-1];
        fVar16 = pfVar8[7];
        fVar2 = *pfVar8;
        fVar3 = pfVar8[8];
        pfVar7[0x10] = (float)piVar15[3];
        pfVar8[0x1b] = 1.1 / (ABS(pfVar8[-2] * pfVar8[6] + fVar2 * fVar3 + fVar1 * fVar16) + 0.1);
      }
      pfVar14 = pfVar8 + -2;
      pfVar7[0x11] = *pfVar14;
      pfVar7[0x12] = pfVar8[-1];
      fVar16 = pfVar8[1];
      pfVar7[0x13] = *pfVar8;
      fVar1 = *pfVar10;
      pfVar7[0x14] = fVar16;
      pfVar8[-5] = pfVar7[2] * fVar1;
      fVar1 = pfVar7[0x10];
      fVar16 = pfVar12[-1];
      pfVar8[4] = fVar1 * pfVar8[8] + *pfVar12;
      pfVar8[2] = fVar1 * pfVar8[6] + pfVar12[-2];
      pfVar8[3] = fVar1 * pfVar8[7] + fVar16;
      FUN_00436140(pfVar8 + 2,pfVar8 + 10);
      FUN_0041eee0(pfVar8 + 10,pfVar14);
      FUN_00420090(pfVar7 + 5,pfVar8 + 0x12);
      FUN_0041eee0(pfVar8 + 0x12,pfVar14);
      iVar6 = FUN_0041ee80();
      if (iVar6 == 0) {
        return;
      }
      pfVar12 = pfVar12 + 10;
      iVar13 = iVar13 + 1;
      piVar15 = piVar15 + 8;
      pfVar10 = pfVar10 + 1;
      pfVar7 = pfVar7 + 0x23;
      pfVar8 = pfVar8 + 0x21;
      param_2 = pfStack_10;
    } while (iVar13 < *(short *)(param_1 + 0x10));
  }
  fVar1 = local_f94;
  if (*(short *)(param_1 + 0x14) == 2) {
    iVar13 = (int)*(short *)(param_1 + 0x12);
    if (iVar13 != 0) {
      pfVar7 = (float *)(param_1 + 200);
      pfVar10 = afStack_dd0;
      pfVar12 = (float *)(param_1 + 0x6a8);
      do {
        iVar13 = iVar13 + -1;
        fVar16 = (((pfVar7[0x15] - *pfVar7) - pfVar7[5]) -
                 ((pfVar7[-0xe] - pfVar7[-0x23]) - pfVar7[-0x1e])) * *pfVar12;
        pfVar10[-0x21] = fVar16;
        *pfVar10 = -fVar16;
        pfVar7 = pfVar7 + 0x46;
        pfVar10 = pfVar10 + 0x42;
        pfVar12 = pfVar12 + 1;
      } while (iVar13 != 0);
    }
  }
  else {
    iVar13 = (int)*(short *)(param_1 + 0x10);
    if (iVar13 != 0) {
      pfVar7 = afStack_e58 + 1;
      do {
        *pfVar7 = 0.0;
        pfVar7 = pfVar7 + 0x21;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
  }
  pfVar7 = (float *)((int)local_f94 + 0xc0);
  FUN_00429780(pfVar7,param_1 + 0x6cc,
               *(float *)((int)local_f94 + 0x40) * *(float *)(param_1 + 0x6f0) * *param_2);
  iVar13 = 0;
  fVar16 = fVar1;
  if (0 < *(short *)(param_1 + 0x10)) {
    piVar15 = &iStack_818;
    pfVar12 = afStack_e2c + 5;
    pfVar10 = (float *)(param_1 + 0x3c);
    do {
      if ((*piVar15 != 0) && (fVar16 = (pfVar10[0x15] - *pfVar10) - pfVar10[5], fVar16 < 0.0)) {
        fVar2 = (pfVar12[3] - pfVar12[-1]) * pfVar12[-5] +
                (pfVar12[5] - pfVar12[1]) * pfVar12[-3] + (pfVar12[4] - *pfVar12) * pfVar12[-4];
        if (fVar2 <= 0.0) {
          fVar3 = pfVar10[3];
        }
        else {
          fVar3 = pfVar10[2];
        }
        fStack_f84 = (pfVar12[-0xf] - fVar16 * pfVar10[1]) * pfVar12[0x10] - fVar2 * fVar3;
        if (fStack_f84 < 0.0) {
          fStack_f84 = 0.0;
        }
        pfVar10[0x14] = fStack_f84;
        fStack_f84 = fStack_f84 * *pfStack_10;
        fStack_f8c = fStack_f84 * pfVar12[-0xd];
        fStack_f88 = fStack_f84 * pfVar12[-0xc];
        fStack_f84 = fStack_f84 * pfVar12[-0xb];
        FUN_00437190(pfVar12 + -9,&fStack_f8c);
      }
      iVar13 = iVar13 + 1;
      piVar15 = piVar15 + 8;
      pfVar10 = pfVar10 + 0x23;
      pfVar12 = pfVar12 + 0x21;
      param_2 = pfStack_10;
      fVar16 = local_f94;
    } while (iVar13 < *(short *)(param_1 + 0x10));
  }
  if (0.0 < *(float *)(param_1 + 0x704)) {
    *(float *)(param_1 + 0x704) = *(float *)(param_1 + 0x704) - *param_2;
  }
  if ((0.0 < *(float *)(param_1 + 0x700)) &&
     (fVar2 = *(float *)(param_1 + 0x700) - *param_2, *(float *)(param_1 + 0x700) = fVar2,
     fVar2 <= 0.0)) {
    *(undefined4 *)(param_1 + 0x6fc) = 0;
  }
  if (*(float *)(param_1 + 0x6fc) != 0.0) {
    iVar13 = *(int *)(param_1 + 0x6e8);
    fStack_f88 = *(float *)((int)fVar16 + 0x120 + iVar13 * 4);
    fStack_f84 = *(float *)((int)fVar16 + 0x130 + iVar13 * 4);
    fVar2 = *param_2 * *(float *)(param_1 + 0x6fc);
    *pfVar7 = fVar2 * *(float *)((int)fVar16 + 0x110 + iVar13 * 4) + *pfVar7;
    *(float *)((int)fVar1 + 0xc4) = fStack_f88 * fVar2 + *(float *)((int)fVar1 + 0xc4);
    *(float *)((int)fVar1 + 200) = fStack_f84 * fVar2 + *(float *)((int)fVar1 + 200);
  }
  if (*(short *)(param_1 + 0x14) == 2) {
    FUN_0041edc0(&uStack_e3c,&fStack_db8,0x3f000000);
    FUN_0041edc0(auStack_d34,auStack_cb0,0x3f000000);
  }
  else {
    uStack_f6c = uStack_e3c;
    uStack_f68 = uStack_e38;
    uStack_f64 = uStack_e34;
    fStack_f8c = fStack_db8;
    fStack_f88 = fStack_db4;
    fStack_f84 = fStack_db0;
  }
  uStack_f44 = uStack_f64;
  uStack_f4c = uStack_f6c;
  uStack_f48 = uStack_f68;
  fStack_efc = fStack_f84;
  iVar13 = (int)*(short *)(param_1 + 0x14);
  fStack_f04 = fStack_f8c;
  fStack_f00 = fStack_f88;
  fVar16 = 0.0;
  iVar6 = 0;
  pfVar10 = afStack_f24;
  do {
    pfVar12 = pfVar10 + 5;
    pfVar10[4] = 0.0;
    *pfVar12 = 0.0;
    if (0 < iVar13) {
      pfVar8 = (float *)(param_1 + 0x54 + iVar13 * iVar6 * 0x8c);
      iVar11 = iVar13;
      do {
        *pfVar12 = pfVar8[2] * *pfVar8 + *pfVar12;
        pfVar10[4] = pfVar8[0xe] + pfVar10[4];
        pfVar10[7] = pfVar8[3];
        if (pfVar8[3] != 0.0) {
          *pfVar12 = 0.0;
        }
        pfVar8 = pfVar8 + 0x23;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    iVar11 = iVar13 * iVar6;
    fStack_f78 = afStack_e2c[iVar11 * 0x21] * afStack_dec[iVar11 * 0x21 + 2] -
                 afStack_e2c[iVar11 * 0x21 + 2] * afStack_dec[iVar11 * 0x21];
    fStack_f7c = afStack_e2c[iVar11 * 0x21 + 2] * afStack_dec[iVar11 * 0x21 + 1] -
                 afStack_dec[iVar11 * 0x21 + 2] * afStack_e2c[iVar11 * 0x21 + 1];
    fStack_f74 = afStack_e2c[iVar11 * 0x21 + 1] * afStack_dec[iVar11 * 0x21] -
                 afStack_e2c[iVar11 * 0x21] * afStack_dec[iVar11 * 0x21 + 1];
    FUN_0041ee80();
    iVar13 = (int)*(short *)(param_1 + 0x14);
    iVar17 = 0;
    fVar16 = (fStack_f7c * *pfVar7 +
             fStack_f78 * *(float *)((int)fVar1 + 0xc4) + fStack_f74 * *(float *)((int)fVar1 + 200))
             * 0.5 + fVar16;
    pfVar10[6] = *(float *)(*(int *)(*(int *)(param_1 + 0x6c0) + 0x98) + 0x20) * 0.05;
    fVar2 = 0.0;
    if (0 < iVar13) {
      pfVar12 = afStack_e58 + iVar13 * iVar6 * 0x21;
      iVar9 = iVar13;
      do {
        if (0.0 < *pfVar12) {
          fVar2 = fVar2 + *pfVar12;
          iVar17 = iVar17 + 1;
        }
        if (iVar17 == 0) {
          pfVar10[2] = 0.0;
        }
        else {
          pfVar10[2] = fVar2 / (float)iVar17;
        }
        pfVar12 = pfVar12 + 0x21;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    pfVar10[-2] = fStack_f7c;
    pfVar10[-1] = fStack_f78;
    *pfVar10 = fStack_f74;
    fStack_f58 = afStack_dec[iVar11 * 0x21 + 1];
    fStack_f54 = afStack_dec[iVar11 * 0x21 + 2];
    pfVar10[-6] = afStack_dec[iVar11 * 0x21];
    pfVar10[-5] = fStack_f58;
    pfVar10[-4] = fStack_f54;
    iVar6 = iVar6 + 1;
    pfVar10[3] = 0.03;
    pfVar10 = pfVar10 + 0x12;
  } while (iVar6 < 2);
  uStack_eb0 = *(undefined4 *)(param_1 + 0x6e8);
  uStack_eac = *(undefined4 *)(param_1 + 0x6e0);
  uStack_eb4 = *(undefined4 *)(param_1 + 0x6e4);
  uStack_ea8 = *(undefined4 *)(param_1 + 0x710);
  uStack_ebc = *(undefined4 *)(param_1 + 0x6c0);
  uStack_ea4 = *(undefined4 *)(param_1 + 0x714);
  uStack_e94 = *(undefined4 *)(param_1 + 0x70c);
  uStack_ea0 = *(undefined4 *)(param_1 + 0x718);
  uStack_eb8 = 0;
  uStack_e9c = 0x3f000000;
  uStack_e98 = 0;
  uStack_e90 = 0x3fcccccd;
  iVar13 = 2;
  uStack_e8c = uStack_e94;
  do {
    FUN_005d2630();
    iVar13 = iVar13 + -1;
  } while (iVar13 != 0);
  CRect::CRect(aCStack_98,(int)auStack_88,2,2,4);
  CRect::CRect(aCStack_48,(int)auStack_38,2,2,4);
  local_f94 = *pfStack_10;
  fStack_f90 = pfStack_10[1];
  FUN_005d6400(&local_f94,&uStack_f4c,*(undefined4 *)(param_1 + 0x6c4));
  iVar13 = 0;
  iVar6 = 0;
  do {
    pfVar7 = (float *)(iVar6 + *(int *)(param_1 + 0x6c4));
    iVar17 = 0;
    *pfVar7 = (1.0 - (*pfStack_10 + *pfStack_10)) * *pfVar7;
    iVar11 = (int)*(short *)(param_1 + 0x14);
    if (0 < iVar11) {
      do {
        iVar9 = iVar11 * iVar13 + iVar17;
        iVar11 = param_1 + 0x18 + iVar9 * 0x8c;
        if (*(int *)(param_1 + 0x60 + iVar9 * 0x8c) == 0) {
          fVar1 = fVar16 * *(float *)(iVar11 + 0x3c) + *(float *)(iVar6 + *(int *)(param_1 + 0x6c4))
          ;
          *(float *)(iVar11 + 0x60) = fVar1;
          *(float *)(iVar11 + 0x5c) = *(float *)(iVar11 + 0x5c) - fVar1 * *pfStack_10;
        }
        iVar11 = (int)*(short *)(param_1 + 0x14);
        iVar17 = iVar17 + 1;
      } while (iVar17 < iVar11);
    }
    iVar6 = iVar6 + 0x10;
    iVar13 = iVar13 + 1;
  } while (iVar6 < 0x20);
  return;
}


