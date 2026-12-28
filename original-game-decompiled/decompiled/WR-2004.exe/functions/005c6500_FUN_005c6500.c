
/* ==== FUN_005c6500 @ 005c6500 ==== 
 * signature: undefined FUN_005c6500(void)
 * body: 005c6500-005c6e60
 */

void __thiscall FUN_005c6500(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  short sVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float unaff_EBX;
  int iVar12;
  float *pfVar13;
  int unaff_ESI;
  float *pfVar14;
  int iVar15;
  float fVar16;
  float local_f90;
  float fStack_f8c;
  float fStack_f84;
  float fStack_f80;
  float fStack_f7c;
  float fStack_f78;
  float fStack_f74;
  undefined4 uStack_f6c;
  undefined4 uStack_f68;
  undefined4 uStack_f64;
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
  float fStack_818;
  undefined1 local_814 [372];
  float afStack_6a0 [3];
  undefined1 local_694 [24];
  float local_67c [377];
  CRect aCStack_98 [16];
  undefined1 auStack_88 [64];
  CRect aCStack_48 [16];
  undefined1 auStack_38 [40];
  float *pfStack_10;
  
  iVar12 = 0xc;
  do {
    FUN_005af350();
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  local_f90 = 0.0;
  if (0 < *(short *)(param_1 + 0x10)) {
    pfVar9 = afStack_e2c + 5;
    pfVar10 = (float *)(param_1 + 0x50);
    pfVar7 = local_67c;
    do {
      FUN_0041f970(pfVar10 + -0xe,pfVar7 + -6);
      FUN_0041fa10(pfVar10 + -10,pfVar9);
      sVar4 = *(short *)(param_1 + 0x10);
      local_f90 = (float)((int)local_f90 + 1);
      pfVar7[-2] = *pfVar9;
      pfVar7[-1] = pfVar9[1];
      pfVar14 = pfVar9 + 2;
      pfVar9 = pfVar9 + 0x21;
      *pfVar7 = *pfVar14;
      fVar16 = pfVar10[-5];
      pfVar7[3] = 0.0;
      pfVar7[2] = fVar16 + *pfVar10;
      pfVar10 = pfVar10 + 0x23;
      pfVar7 = pfVar7 + 10;
    } while ((int)local_f90 < (int)sVar4);
  }
  (**(code **)(*(int *)(param_1 + -4) + 100))
            (param_2,(int)*(short *)(param_1 + 0x10),local_694,local_814,local_e74);
  iVar12 = 0;
  if (0 < *(short *)(param_1 + 0x10)) {
    pfVar10 = afStack_6a0;
    pfVar7 = &fStack_818;
    pfVar14 = local_e44;
    pfVar9 = (float *)(param_1 + 0x50);
    do {
      fVar16 = *pfVar7;
      fStack_f84 = fVar16;
      if (fVar16 == 0.0) {
        fVar16 = pfVar9[-5];
        pfVar14[0x1b] = 1.0;
        fVar1 = *pfVar9;
        pfVar14[-3] = 0.0;
        pfVar9[0xf] = 0.0;
        pfVar9[0x10] = fVar16 + fVar1;
        pfVar14[-2] = pfVar14[6] * -1.0;
        pfVar14[-1] = pfVar14[7] * -1.0;
        *pfVar14 = pfVar14[8] * -1.0;
      }
      else {
        if (*(int *)((int)fVar16 + 0x40) == 0) {
          uVar5 = FUN_00421b30(fVar16);
          *(undefined4 *)((int)fVar16 + 0x40) = uVar5;
        }
        if ((*(char *)((int)fVar16 + 0x78) < '\b') &&
           (**(int **)((int)fVar16 + 0x40) < *(int *)(*(int *)((int)fVar16 + 0x18) + 0x110))) {
          FUN_00421c40();
        }
        FUN_00421fb0(pfVar7 + -4,pfVar14 + -2);
        fVar16 = pfVar14[-1];
        fVar1 = pfVar14[7];
        fVar2 = pfVar14[6];
        fVar3 = pfVar14[-2];
        pfVar9[0x10] = pfVar7[3];
        pfVar14[0x1b] = 1.1 / (ABS(pfVar14[8] * *pfVar14 + fVar2 * fVar3 + fVar16 * fVar1) + 0.1);
      }
      pfVar13 = pfVar14 + -2;
      pfVar9[0x11] = *pfVar13;
      pfVar9[0x12] = pfVar14[-1];
      pfVar9[0x13] = *pfVar14;
      fVar16 = afStack_e88[iVar12];
      pfVar9[0x14] = pfVar14[1];
      pfVar14[-5] = fVar16 * pfVar9[2];
      fVar16 = pfVar9[0x10];
      fVar1 = pfVar10[-1];
      fVar2 = *pfVar10;
      pfVar14[2] = fVar16 * pfVar14[6] + pfVar10[-2];
      pfVar14[3] = fVar16 * pfVar14[7] + fVar1;
      pfVar14[4] = fVar16 * pfVar14[8] + fVar2;
      FUN_00435260(pfVar14 + 2,pfVar14 + 10);
      FUN_0041e870(pfVar14 + 10,pfVar13);
      FUN_0041fa10(pfVar9 + 5,pfVar14 + 0x12);
      FUN_0041e870(pfVar14 + 0x12,pfVar13);
      iVar6 = FUN_0041e810();
      if (iVar6 == 0) {
        return;
      }
      pfVar7 = pfVar7 + 8;
      iVar12 = iVar12 + 1;
      pfVar10 = pfVar10 + 10;
      pfVar9 = pfVar9 + 0x23;
      pfVar14 = pfVar14 + 0x21;
    } while (iVar12 < *(short *)(param_1 + 0x10));
  }
  if (*(short *)(param_1 + 0x14) == 2) {
    iVar12 = (int)*(short *)(param_1 + 0x12);
    if (iVar12 != 0) {
      pfVar9 = (float *)(param_1 + 200);
      pfVar10 = afStack_dd0;
      pfVar7 = (float *)(param_1 + 0x6a8);
      do {
        iVar12 = iVar12 + -1;
        fVar16 = (((pfVar9[0x15] - *pfVar9) - pfVar9[5]) -
                 ((pfVar9[-0xe] - pfVar9[-0x23]) - pfVar9[-0x1e])) * *pfVar7;
        pfVar10[-0x21] = fVar16;
        *pfVar10 = -fVar16;
        pfVar9 = pfVar9 + 0x46;
        pfVar10 = pfVar10 + 0x42;
        pfVar7 = pfVar7 + 1;
      } while (iVar12 != 0);
    }
  }
  else {
    iVar12 = (int)*(short *)(param_1 + 0x10);
    if (iVar12 != 0) {
      pfVar9 = afStack_e58 + 1;
      do {
        *pfVar9 = 0.0;
        pfVar9 = pfVar9 + 0x21;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
    }
  }
  pfVar9 = (float *)(unaff_ESI + 0xc0);
  FUN_00428df0(pfVar9,param_1 + 0x6cc,
               *(float *)(unaff_ESI + 0x40) * *(float *)(param_1 + 0x6f0) * *pfStack_10);
  iVar12 = 0;
  if (0 < *(short *)(param_1 + 0x10)) {
    pfVar7 = &fStack_818;
    pfVar14 = afStack_e2c + 5;
    pfVar10 = (float *)(param_1 + 0x3c);
    do {
      if ((*pfVar7 != 0.0) && (fVar16 = (pfVar10[0x15] - *pfVar10) - pfVar10[5], fVar16 < 0.0)) {
        fVar1 = (pfVar14[3] - pfVar14[-1]) * pfVar14[-5] +
                (pfVar14[5] - pfVar14[1]) * pfVar14[-3] + (pfVar14[4] - *pfVar14) * pfVar14[-4];
        if (fVar1 <= 0.0) {
          fVar2 = pfVar10[3];
        }
        else {
          fVar2 = pfVar10[2];
        }
        fVar16 = (pfVar14[-0xf] - fVar16 * pfVar10[1]) * pfVar14[0x10] - fVar1 * fVar2;
        if (fVar16 < 0.0) {
          fVar16 = 0.0;
        }
        pfVar10[0x14] = fVar16;
        fVar16 = fVar16 * *pfStack_10;
        unaff_EBX = fVar16 * pfVar14[-0xd];
        local_f90 = fVar16 * pfVar14[-0xc];
        fStack_f8c = fVar16 * pfVar14[-0xb];
        FUN_004361f0(pfVar14 + -9,&stack0xfffff06c);
      }
      pfVar7 = pfVar7 + 8;
      iVar12 = iVar12 + 1;
      pfVar10 = pfVar10 + 0x23;
      pfVar14 = pfVar14 + 0x21;
    } while (iVar12 < *(short *)(param_1 + 0x10));
  }
  if (0.0 < *(float *)(param_1 + 0x704)) {
    *(float *)(param_1 + 0x704) = *(float *)(param_1 + 0x704) - *pfStack_10;
  }
  if (0.0 < *(float *)(param_1 + 0x700)) {
    fVar16 = *(float *)(param_1 + 0x700) - *pfStack_10;
    *(float *)(param_1 + 0x700) = fVar16;
    if (fVar16 < 0.0 != (fVar16 == 0.0)) {
      *(undefined4 *)(param_1 + 0x6fc) = 0;
    }
  }
  if (*(float *)(param_1 + 0x6fc) != 0.0) {
    iVar12 = *(int *)(param_1 + 0x6e8);
    fVar16 = *(float *)(unaff_ESI + 0x120 + iVar12 * 4);
    fStack_f8c = *(float *)(unaff_ESI + 0x130 + iVar12 * 4);
    fVar1 = *(float *)(param_1 + 0x6fc) * *pfStack_10;
    *pfVar9 = fVar1 * *(float *)(unaff_ESI + 0x110 + iVar12 * 4) + *pfVar9;
    *(float *)(unaff_ESI + 0xc4) = fVar16 * fVar1 + *(float *)(unaff_ESI + 0xc4);
    *(float *)(unaff_ESI + 200) = fStack_f8c * fVar1 + *(float *)(unaff_ESI + 200);
  }
  if (*(short *)(param_1 + 0x14) == 2) {
    FUN_0041e760(&uStack_e3c,&fStack_db8,0x3f000000);
    FUN_0041e760(auStack_d34,auStack_cb0,0x3f000000);
    fStack_db8 = unaff_EBX;
  }
  else {
    uStack_f6c = uStack_e3c;
    uStack_f68 = uStack_e38;
    uStack_f64 = uStack_e34;
    local_f90 = fStack_db4;
    fStack_f8c = fStack_db0;
  }
  uStack_f44 = uStack_f64;
  uStack_f4c = uStack_f6c;
  uStack_f48 = uStack_f68;
  fStack_efc = fStack_f8c;
  iVar12 = (int)*(short *)(param_1 + 0x14);
  fStack_f04 = fStack_db8;
  fStack_f00 = local_f90;
  fVar16 = 0.0;
  iVar6 = 0;
  pfVar10 = afStack_f24;
  do {
    pfVar10[4] = 0.0;
    pfVar10[5] = 0.0;
    if (0 < iVar12) {
      pfVar7 = (float *)(iVar12 * iVar6 * 0x8c + 0x54 + param_1);
      iVar15 = iVar12;
      do {
        pfVar10[5] = pfVar7[2] * *pfVar7 + pfVar10[5];
        pfVar10[4] = pfVar7[0xe] + pfVar10[4];
        pfVar10[7] = pfVar7[3];
        if (pfVar7[3] != 0.0) {
          pfVar10[5] = 0.0;
        }
        pfVar7 = pfVar7 + 0x23;
        iVar15 = iVar15 + -1;
      } while (iVar15 != 0);
    }
    iVar11 = iVar12 * iVar6;
    fStack_f7c = afStack_dec[iVar11 * 0x21 + 1] * afStack_e2c[iVar11 * 0x21 + 2] -
                 afStack_dec[iVar11 * 0x21 + 2] * afStack_e2c[iVar11 * 0x21 + 1];
    fStack_f78 = afStack_dec[iVar11 * 0x21 + 2] * afStack_e2c[iVar11 * 0x21] -
                 afStack_e2c[iVar11 * 0x21 + 2] * afStack_dec[iVar11 * 0x21];
    fStack_f74 = afStack_e2c[iVar11 * 0x21 + 1] * afStack_dec[iVar11 * 0x21] -
                 afStack_dec[iVar11 * 0x21 + 1] * afStack_e2c[iVar11 * 0x21];
    FUN_0041e810();
    iVar15 = 0;
    fVar16 = (fStack_f78 * *(float *)(unaff_ESI + 0xc4) +
             fStack_f74 * *(float *)(unaff_ESI + 200) + fStack_f7c * *pfVar9) * 0.5 + fVar16;
    iVar12 = (int)*(short *)(param_1 + 0x14);
    pfVar10[6] = *(float *)(*(int *)(*(int *)(param_1 + 0x6c0) + 0x98) + 0x20) * 0.05;
    fVar1 = 0.0;
    if (0 < iVar12) {
      pfVar7 = afStack_e58 + iVar12 * iVar6 * 0x21;
      iVar8 = iVar12;
      do {
        if (0.0 < *pfVar7) {
          fVar1 = fVar1 + *pfVar7;
          iVar15 = iVar15 + 1;
        }
        if (iVar15 == 0) {
          pfVar10[2] = 0.0;
        }
        else {
          pfVar10[2] = fVar1 / (float)iVar15;
        }
        pfVar7 = pfVar7 + 0x21;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    fVar1 = afStack_dec[iVar11 * 0x21];
    fVar2 = afStack_dec[iVar11 * 0x21 + 1];
    pfVar10[-2] = fStack_f7c;
    pfVar10[-1] = fStack_f78;
    fStack_f54 = afStack_dec[iVar11 * 0x21 + 2];
    *pfVar10 = fStack_f74;
    pfVar10[-6] = fVar1;
    pfVar10[-5] = fVar2;
    pfVar10[-4] = fStack_f54;
    pfVar10[3] = 0.03;
    iVar6 = iVar6 + 1;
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
  iVar12 = 2;
  uStack_e8c = uStack_e94;
  do {
    FUN_005c6e70();
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  CRect::CRect(aCStack_98,(int)auStack_88,2,2,4);
  CRect::CRect(aCStack_48,(int)auStack_38,2,2,4);
  fStack_f84 = *pfStack_10;
  fStack_f80 = pfStack_10[1];
  FUN_005cabe0(&fStack_f84,&uStack_f4c,*(undefined4 *)(param_1 + 0x6c4));
  iVar6 = 0;
  iVar12 = 0;
  do {
    pfVar9 = (float *)(*(int *)(param_1 + 0x6c4) + iVar12);
    iVar11 = 0;
    *pfVar9 = (1.0 - (*pfStack_10 + *pfStack_10)) * *pfVar9;
    iVar15 = (int)*(short *)(param_1 + 0x14);
    if (0 < iVar15) {
      do {
        iVar8 = (iVar15 * iVar6 + iVar11) * 0x8c;
        iVar15 = iVar8 + 0x18 + param_1;
        if (*(int *)(iVar8 + 0x60 + param_1) == 0) {
          fVar1 = fVar16 * *(float *)(iVar15 + 0x3c) +
                  *(float *)(iVar12 + *(int *)(param_1 + 0x6c4));
          *(float *)(iVar15 + 0x60) = fVar1;
          *(float *)(iVar15 + 0x5c) = *(float *)(iVar15 + 0x5c) - fVar1 * *pfStack_10;
        }
        iVar15 = (int)*(short *)(param_1 + 0x14);
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar15);
    }
    iVar12 = iVar12 + 0x10;
    iVar6 = iVar6 + 1;
  } while (iVar12 < 0x20);
  return;
}


