
/* ==== FUN_004c1f80 @ 004c1f80 ==== 
 * signature: undefined FUN_004c1f80(void)
 * body: 004c1f80-004c3087
 */

/* WARNING: Removing unreachable block (ram,0x004c2fb7) */
/* WARNING: Removing unreachable block (ram,0x004c300d) */
/* WARNING: Removing unreachable block (ram,0x004c2ff2) */
/* WARNING: Removing unreachable block (ram,0x004c300f) */
/* WARNING: Removing unreachable block (ram,0x004c3020) */
/* WARNING: Removing unreachable block (ram,0x004c3043) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004c1f80(int *param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            float param_6,undefined4 param_7,float param_8)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  float10 extraout_ST0;
  float10 fVar13;
  undefined4 unaff_retaddr;
  float fVar14;
  float fVar15;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float local_8c;
  char cStack_85;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  char cStack_59;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  
  iVar4 = param_1[0x28];
  local_8c = *(float *)(*(int *)(*(int *)(*(int *)(iVar4 + 8) + 0x88) + 0x14) + 0x124) * 0.2777778;
  if (param_8 < local_8c) {
    local_8c = param_8;
  }
  if (0.5 <= param_6) {
    if (2.0 < param_6) {
      param_6 = 2.0;
    }
  }
  else {
    param_6 = 0.5;
  }
  if (iVar4 == 0) {
    return;
  }
  iVar4 = *(int *)(iVar4 + 8);
  FUN_004d1a40();
  FUN_004d1ac0();
  iVar4 = *(int *)(iVar4 + 0x228);
  if (iVar4 == 0) {
LAB_004c20b2:
    iVar4 = FUN_004bcf80(*(int *)(param_1[0x28] + 8) + 0x1c0,param_2);
    if (iVar4 != 0) goto LAB_004c20fa;
    if (param_2 == -1) {
      return;
    }
    iVar4 = FUN_004bcf80(*(int *)(param_1[0x28] + 8) + 0x1c0,0xffffffff);
  }
  else if (*(int *)(iVar4 + 0x20) != param_2) {
    iVar4 = FUN_004bd010(*(int *)(param_1[0x28] + 8) + 0x1c0,iVar4,param_2);
    if (iVar4 != 0) goto LAB_004c20fa;
    goto LAB_004c20b2;
  }
  if (iVar4 == 0) {
    return;
  }
LAB_004c20fa:
  fStack_6c = (float)param_1[0x3d];
  local_8c = (float)(int)fStack_6c * 0.33333334;
  FUN_004c0250((*(float *)(*(int *)(param_1[0x28] + 8) + 0x200) - 2.777778) * 0.012413792,0,
               0x3f800000);
  uVar5 = __ftol();
  if ((DAT_006572f8 & 1) == 0) {
    DAT_006572f8 = DAT_006572f8 | 1;
    FUN_004bdac0();
    FUN_00552acd(FUN_004c30f0);
  }
  DAT_00657304 = 0;
  FUN_004c3130(iVar4,&DAT_00657300,uVar5,param_3,param_8,*(undefined4 *)(param_1[0x28] + 8));
  if (DAT_00657304 != 0) {
    fStack_10 = *(float *)(DAT_00657300 + 8);
    fStack_c = *(float *)(DAT_00657300 + 0xc);
    fStack_8 = *(float *)(DAT_00657300 + 0x10);
    if (1 < DAT_00657304) {
      fVar15 = *(float *)(*(int *)(param_1[0x28] + 8) + 0x200) * 3.6;
      if (fVar15 < 0.0 == (fVar15 == 0.0)) {
        if (fVar15 < 200.0) {
          fVar15 = fVar15 * 0.005;
          if (fVar15 < 0.0 == (fVar15 == 0.0)) {
            if (fVar15 < 1.0) {
              fStack_98 = fVar15 * 18.0 + 2.0;
            }
            else {
              fStack_98 = 20.0;
            }
          }
          else {
            fStack_98 = 2.0;
          }
        }
        else {
          fVar15 = 1.0;
          fStack_98 = 20.0;
        }
      }
      else {
        fVar15 = 0.0;
        fStack_98 = 2.0;
      }
      fVar14 = fStack_98;
      if (fVar15 < 0.0 == (fVar15 == 0.0)) {
        if (fVar15 < 1.0) {
          fVar14 = fVar15 * (50.0 - fStack_98) + fStack_98;
        }
        else {
          fVar14 = 50.0;
        }
      }
      fStack_68 = *(float *)(DAT_00657300 + 8);
      fStack_64 = *(float *)(DAT_00657300 + 0xc);
      fStack_60 = *(float *)(DAT_00657300 + 0x10);
      iVar8 = *(int *)(param_1[0x28] + 8);
      FUN_004fa7b0(fStack_68 - *(float *)(iVar8 + 0x1c0),fStack_64 - *(float *)(iVar8 + 0x1c4),
                   fStack_60 - *(float *)(iVar8 + 0x1c8));
      fStack_6c = fVar14 - fStack_98;
      local_8c = SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_84 * fStack_84) * 0.1 -
                 fStack_98;
      if (local_8c < 0.0 == (local_8c == 0.0)) {
        if (local_8c < fStack_6c) {
          local_8c = local_8c / fStack_6c;
        }
        else {
          local_8c = 1.0;
        }
      }
      else {
        local_8c = 0.0;
      }
      fStack_78 = *(float *)(DAT_00657300 + 0x1c);
      fStack_74 = *(float *)(DAT_00657300 + 0x20);
      fStack_70 = *(float *)(DAT_00657300 + 0x24);
      iVar8 = *(int *)(param_1[0x28] + 8);
      FUN_004fa7b0(fStack_78 - *(float *)(iVar8 + 0x1c0),fStack_74 - *(float *)(iVar8 + 0x1c4),
                   fStack_70 - *(float *)(iVar8 + 0x1c8));
      fStack_98 = SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_84 * fStack_84) * 0.1
                  - fStack_98;
      if (fStack_98 < 0.0 == (fStack_98 == 0.0)) {
        if (fStack_98 < fStack_6c) {
          fStack_98 = fStack_98 / fStack_6c;
        }
        else {
          fStack_98 = 1.0;
        }
      }
      else {
        fStack_98 = 0.0;
      }
      fStack_94 = local_8c;
      if (local_8c < 0.05) {
        fStack_94 = 0.05;
      }
      if (0.9 < fStack_98) {
        fStack_98 = 0.9;
      }
      FUN_004fa7b0(fStack_78 * fStack_98,fStack_74 * fStack_98,fStack_70 * fStack_98);
      FUN_004fa7b0(fStack_68 * fStack_94,fStack_64 * fStack_94,fStack_60 * fStack_94);
      FUN_004fa7b0(fStack_84 + fStack_78,fStack_80 + fStack_74,fStack_7c + fStack_70);
      fVar15 = 1.0 / (fStack_98 + fStack_94);
      FUN_004fa7b0(fStack_4c * fVar15,fStack_48 * fVar15,fStack_44 * fVar15);
      iVar8 = DAT_00657300;
      fStack_c = fStack_30;
      fStack_10 = fStack_34;
      fStack_8 = fStack_2c;
      *(float *)(DAT_00657300 + 8) = fStack_34;
      *(float *)(iVar8 + 0xc) = fStack_30;
      *(float *)(iVar8 + 0x10) = fStack_2c;
    }
    iVar8 = *(int *)(param_1[0x28] + 8);
    FUN_004fa7b0(*(float *)(DAT_00657300 + 8) - *(float *)(iVar8 + 0x1c0),
                 *(float *)(DAT_00657300 + 0xc) - *(float *)(iVar8 + 0x1c4),
                 *(float *)(DAT_00657300 + 0x10) - *(float *)(iVar8 + 0x1c8));
    fStack_58 = fStack_78;
    fStack_54 = fStack_74;
    fStack_50 = fStack_70;
    if (1 < DAT_00657304) {
      FUN_004fa7b0(*(float *)(DAT_00657300 + 0x1c) - *(float *)(DAT_00657300 + 8),
                   *(float *)(DAT_00657300 + 0x20) - *(float *)(DAT_00657300 + 0xc),
                   *(float *)(DAT_00657300 + 0x24) - *(float *)(DAT_00657300 + 0x10));
      if (DAT_00657304 < 3) {
        FUN_004fa7b0(fStack_84 * 0.4,fStack_80 * 0.4,fStack_7c * 0.4);
        FUN_004fa7b0(fStack_78 * 0.6,fStack_74 * 0.6,fStack_70 * 0.6);
        FUN_004fa7b0(fStack_28 + fStack_1c,fStack_24 + fStack_18,fStack_20 + fStack_14);
        fStack_58 = fStack_40;
        fStack_54 = fStack_3c;
        fStack_50 = fStack_38;
      }
      else {
        FUN_004fa7b0(*(float *)(DAT_00657300 + 0x30) - *(float *)(DAT_00657300 + 0x1c),
                     *(float *)(DAT_00657300 + 0x34) - *(float *)(DAT_00657300 + 0x20),
                     *(float *)(DAT_00657300 + 0x38) - *(float *)(DAT_00657300 + 0x24));
        FUN_004fa7b0(fStack_34 * 0.15,fStack_30 * 0.15,fStack_2c * 0.15);
        FUN_004fa7b0(fStack_84 * 0.35,fStack_80 * 0.35,fStack_7c * 0.35);
        FUN_004fa7b0(fStack_78 * 0.5,fStack_74 * 0.5,fStack_70 * 0.5);
        FUN_004fa7b0(fStack_4c + fStack_68,fStack_48 + fStack_64,fStack_44 + fStack_60);
        FUN_004fa7b0(fStack_40 + fStack_1c,fStack_3c + fStack_18,fStack_38 + fStack_14);
        fStack_58 = fStack_28;
        fStack_54 = fStack_24;
        fStack_50 = fStack_20;
      }
    }
    if (((((param_3 >> 6 & 1) != 0) && ((char)param_1[0x43] != '\0')) &&
        ((*(uint *)(iVar4 + 0x1c) >> 6 & 1) != 0)) &&
       (((char)param_1[0x49] == '\0' &&
        ((float)param_1[0x45] < *(float *)(*(int *)(param_1[0x28] + 8) + 0x200))))) {
      param_1[0x46] = param_1[0x44];
      param_1[0x47] = -0x40800000;
      param_1[0x48] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x49) = 1;
    }
    fVar15 = 80.0;
    if ((DAT_006572f8 & 2) == 0) {
      DAT_006572f8 = DAT_006572f8 | 2;
      FUN_004bdac0();
      _DAT_006572ec = 0;
      _DAT_006572f0 = FUN_004c3090;
      DAT_006572f4 = '\0';
      FUN_00552acd(FUN_004c30c0);
    }
    FUN_004ac990(0);
    iVar4 = 0;
    fStack_94 = 0.0;
    if (DAT_00657304 != 0) {
      do {
        iVar11 = DAT_00657300;
        iVar8 = DAT_00657300 + iVar4 * 0x14;
        iVar6 = FUN_004c1ef0(*(undefined4 *)(DAT_00657300 + 4 + iVar4 * 0x14),1);
        local_8c = *(float *)(param_1[0x36] + iVar6 * 4);
        if (iVar4 == 0) {
          iVar8 = *(int *)(param_1[0x28] + 8);
          FUN_004fa7b0(*(float *)(iVar11 + 8) - *(float *)(iVar8 + 0x1c0),
                       *(float *)(iVar11 + 0xc) - *(float *)(iVar8 + 0x1c4),
                       *(float *)(iVar11 + 0x10) - *(float *)(iVar8 + 0x1c8));
          fStack_94 = SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fStack_84 * fStack_84);
          fVar15 = SQRT(local_8c * local_8c -
                        ((float)param_1[0x39] * fStack_94 + (float)param_1[0x39] * fStack_94));
          fStack_6c = fVar15;
          uVar5 = FUN_004c3680(&fStack_6c,&cStack_85);
          if ((DAT_006572f4 == '\0') || (cStack_85 == '\0')) {
            pfVar12 = &fStack_6c;
LAB_004c2abd:
            FUN_00495830(uVar5,1,pfVar12);
          }
        }
        else {
          fVar14 = *(float *)(iVar8 + 8) - *(float *)(iVar8 + -0xc);
          fVar1 = *(float *)(iVar8 + 0xc) - *(float *)(iVar8 + -8);
          fVar2 = *(float *)(iVar8 + 0x10) - *(float *)(iVar8 + -4);
          fStack_94 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar14 * fVar14) + fStack_94;
          fStack_98 = SQRT(local_8c * local_8c -
                           ((float)param_1[0x39] * fStack_94 + (float)param_1[0x39] * fStack_94));
          if (fStack_98 < fVar15) {
            fVar15 = fStack_98;
          }
          uVar5 = FUN_004c3680(&fStack_98,&cStack_59);
          if ((DAT_006572f4 == '\0') || (cStack_59 == '\0')) {
            pfVar12 = &fStack_98;
            goto LAB_004c2abd;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)DAT_00657304);
    }
    uVar3 = DAT_00657304;
    iVar11 = 0;
    local_8c = fVar15;
    iVar4 = __ftol();
    iVar8 = 0;
    if (0 < iVar4) {
      fVar13 = extraout_ST0;
      do {
        if ((int)(uint)DAT_006572e8 <= iVar8) break;
        fVar13 = fVar13 + (float10)*(float *)(DAT_006572e4 + iVar8 * 4);
        iVar11 = iVar11 + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar4);
      if (0 < iVar11) {
        local_8c = (float)(fVar13 / (float10)iVar11);
      }
    }
    if (fStack_90 <= local_8c) {
      fStack_98 = fStack_90;
    }
    else {
      fStack_98 = local_8c;
    }
    if ((uVar3 != 0) &&
       (fVar15 = *(float *)(param_1[0x28] + 8), fStack_6c = fVar15,
       25.0 < *(float *)((int)fVar15 + 0x200) * 3.6)) {
      fStack_78 = *(float *)((int)fVar15 + 0x1f0);
      fStack_74 = *(float *)((int)fVar15 + 500);
      fStack_70 = *(float *)((int)fVar15 + 0x1f8);
      fVar13 = (float10)FUN_00408710();
      if (fVar13 <= (float10)1e-06) {
        fStack_78 = 0.0;
        fStack_74 = 0.0;
        fStack_70 = 0.0;
      }
      else {
        fVar13 = (float10)1.0 / fVar13;
        fStack_78 = (float)((float10)fStack_78 * fVar13);
        fStack_74 = (float)((float10)fStack_74 * fVar13);
        fStack_70 = (float)((float10)fStack_70 * fVar13);
      }
      fStack_84 = *(float *)((int)fVar15 + 0x1c0);
      fStack_80 = *(float *)((int)fVar15 + 0x1c4);
      fStack_7c = *(float *)((int)fVar15 + 0x1c8);
      iVar4 = 0;
      if (uVar3 != 0) {
        pfVar12 = (float *)(DAT_00657300 + 8);
        do {
          fStack_68 = *pfVar12 - fStack_84;
          fStack_64 = pfVar12[1] - fStack_80;
          fStack_60 = pfVar12[2] - fStack_7c;
          fVar13 = (float10)FUN_00408710();
          if (fVar13 <= (float10)1e-06) {
            fStack_68 = 0.0;
            fStack_64 = 0.0;
            fStack_60 = 0.0;
          }
          else {
            fVar13 = (float10)1.0 / fVar13;
            fStack_68 = (float)((float10)fStack_68 * fVar13);
            fStack_64 = (float)((float10)fStack_64 * fVar13);
            fStack_60 = (float)((float10)fStack_60 * fVar13);
          }
          if (ABS(fStack_74 * fStack_64 + fStack_70 * fStack_60 + fStack_68 * fStack_78) < 0.95)
          goto LAB_004c2d32;
          fStack_84 = *pfVar12;
          fStack_80 = pfVar12[1];
          fStack_7c = pfVar12[2];
          fStack_78 = fStack_68;
          fStack_74 = fStack_64;
          fStack_70 = fStack_60;
          iVar4 = iVar4 + 1;
          pfVar12 = pfVar12 + 5;
          fVar15 = fStack_6c;
        } while (iVar4 < (int)(uint)uVar3);
      }
      param_4 = 1;
      fStack_98 = *(float *)(*(int *)(*(int *)((int)fVar15 + 0x88) + 0x14) + 0x13c) * fStack_90;
    }
LAB_004c2d32:
    iVar4 = *(int *)(param_1[0x28] + 8);
    cStack_85 = '\0';
    if (22.222223 < *(float *)(iVar4 + 0x208)) {
      fStack_78 = *(float *)(iVar4 + 0x1d0);
      uVar9 = (uint)*(ushort *)(*(int *)(iVar4 + 0x28) + 0x7c);
      fStack_74 = *(float *)(iVar4 + 0x1dc);
      fStack_70 = *(float *)(iVar4 + 0x1e8);
      iVar8 = 0;
      if (uVar9 != 0) {
        piVar10 = *(int **)(*(int *)(iVar4 + 0x28) + 0x78);
        do {
          piVar7 = (int *)0x0;
          if (*piVar10 != 0) {
            piVar7 = *(int **)(*piVar10 + 8);
          }
          if (((piVar7 != (int *)0x0) && (piVar7 != param_1)) &&
             (iVar11 = *(int *)(piVar7[0x28] + 8),
             *(float *)(iVar11 + 0x208) <= *(float *)(iVar4 + 0x208) * 0.8)) {
            fVar15 = *(float *)(iVar11 + 0x1c0) - *(float *)(iVar4 + 0x1c0);
            fStack_80 = *(float *)(iVar11 + 0x1c4) - *(float *)(iVar4 + 0x1c4);
            fStack_7c = *(float *)(iVar11 + 0x1c8) - *(float *)(iVar4 + 0x1c8);
            fStack_94 = SQRT(fVar15 * fVar15 + fStack_80 * fStack_80 + fStack_7c * fStack_7c);
            if (fStack_94 <= 1e-06) {
              fStack_94 = 0.0;
              fVar15 = 0.0;
              fVar1 = 0.0;
              fVar14 = 0.0;
            }
            else {
              fStack_90 = 1.0 / fStack_94;
              fVar15 = fStack_90 * fVar15;
              fVar1 = fStack_80 * fStack_90;
              fVar14 = fStack_7c * fStack_90;
              if (250.0 < fStack_94) goto LAB_004c2ffc;
            }
            fVar15 = fVar15 * fStack_78 + fVar1 * fStack_74 + fVar14 * fStack_70;
            if (0.7 <= fVar15) {
              fVar15 = fVar15 - 0.7;
              if (fVar15 < 0.0 == (fVar15 == 0.0)) {
                if (fVar15 < 0.3) {
                  fStack_90 = 1.5625 - fVar15 * 3.3333333 * 0.5625;
                }
                else {
                  fStack_90 = 1.0;
                }
              }
              else {
                fStack_90 = 1.5625;
              }
              fStack_6c = *(float *)(iVar4 + 0x208);
              fVar15 = *(float *)(iVar11 + 0x208) * 1.25;
              fStack_90 = fStack_94 * fStack_90;
              fVar14 = fVar15;
              if ((fStack_90 < 0.0 == (fStack_90 == 0.0)) &&
                 (fVar14 = fStack_6c, fStack_90 < 390.625)) {
                fVar14 = fStack_90 * 0.00256 * (fStack_6c - fVar15) + fVar15;
              }
              if (fVar14 < fStack_98) {
                cStack_85 = '\x01';
                fStack_98 = fVar14;
                break;
              }
            }
          }
LAB_004c2ffc:
          iVar8 = iVar8 + 1;
          piVar10 = piVar10 + 1;
        } while (iVar8 < (int)uVar9);
      }
    }
    (**(code **)(*param_1 + 0x6c))
              (unaff_retaddr,&fStack_10,&fStack_58,0,fStack_98,param_4,0,param_6,0x3f800000);
    FUN_004d1ac0(*(undefined1 *)(*(int *)(param_1[10] + 0x98) + 0x18));
  }
  return;
}


