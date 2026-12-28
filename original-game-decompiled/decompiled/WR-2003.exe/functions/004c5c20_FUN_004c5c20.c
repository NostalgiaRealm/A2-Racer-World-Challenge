
/* ==== FUN_004c5c20 @ 004c5c20 ==== 
 * signature: undefined FUN_004c5c20(void)
 * body: 004c5c20-004c5e68;004c5e6a-004c6d8e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004c5c20(int *param_1,undefined4 param_2,int param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,float param_7,float param_8,undefined4 param_9)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  undefined4 unaff_EDI;
  int iVar9;
  uint uVar10;
  float10 extraout_ST0;
  float10 fVar11;
  float fVar12;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  char local_81;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  char local_55;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar3 = param_1[0x28];
  local_88 = *(float *)(*(int *)(*(int *)(*(int *)(iVar3 + 8) + 0x88) + 0x14) + 0x124) * 0.2777778;
  if (param_8 < local_88) {
    local_88 = param_8;
  }
  if (0.0 <= param_7) {
    if (2.0 < param_7) {
      param_7 = 2.0;
    }
  }
  else {
    param_7 = 0.0;
  }
  if (iVar3 == 0) {
    return;
  }
  iVar3 = *(int *)(iVar3 + 8);
  FUN_004d5910();
  FUN_004d5990(*(undefined1 *)(*(int *)(param_1[10] + 0x98) + 0x18));
  iVar3 = *(int *)(iVar3 + 0x228);
  if (iVar3 == 0) {
    iVar3 = FUN_004c0650(*(int *)(param_1[0x28] + 8) + 0x1c0,param_3);
joined_r0x004c5d9c:
    if (iVar3 != 0) goto LAB_004c5dc9;
    if (param_3 == -1) {
      return;
    }
    iVar3 = FUN_004c0650(*(int *)(param_1[0x28] + 8) + 0x1c0,0xffffffff);
  }
  else if (*(int *)(iVar3 + 0x20) != param_3) {
    iVar3 = FUN_004c06e0(*(int *)(param_1[0x28] + 8) + 0x1c0,iVar3,param_3);
    if (iVar3 != 0) goto LAB_004c5dc9;
    iVar3 = FUN_004c0650(*(int *)(param_1[0x28] + 8) + 0x1c0,param_3);
    goto joined_r0x004c5d9c;
  }
  if (iVar3 == 0) {
    return;
  }
LAB_004c5dc9:
  local_90 = (float)param_1[0x3d] * 0.33333334;
  local_68 = (*(float *)(*(int *)(param_1[0x28] + 8) + 0x200) - 2.777778) * 0.012413792;
  FUN_00490360(local_68,0,0x3f800000);
  uVar4 = __ftol();
  if ((DAT_0066585c & 1) == 0) {
    DAT_0066585c = DAT_0066585c | 1;
    FUN_004dcef0();
    FUN_0055861d(FUN_004c6df0);
  }
  _DAT_0066586c = _DAT_0066586c & 0xffff0000;
  FUN_004c6e30(iVar3,&DAT_00665868,uVar4,param_4,param_9,*(undefined4 *)(param_1[0x28] + 8));
  if (DAT_0066586c != 0) {
    local_c = *(float *)(DAT_00665868 + 8);
    local_8 = *(float *)(DAT_00665868 + 0xc);
    local_4 = *(float *)(DAT_00665868 + 0x10);
    if (1 < DAT_0066586c) {
      fVar12 = *(float *)(*(int *)(param_1[0x28] + 8) + 0x200) * 3.6;
      if (0.0 < fVar12) {
        if (fVar12 < 200.0) {
          fVar12 = fVar12 * 0.005;
          if (0.0 < fVar12) {
            if (fVar12 < 1.0) {
              local_94 = fVar12 * 18.0 + 2.0;
            }
            else {
              local_94 = 20.0;
            }
          }
          else {
            local_94 = 2.0;
          }
        }
        else {
          fVar12 = 1.0;
          local_94 = 20.0;
        }
      }
      else {
        fVar12 = 0.0;
        local_94 = 2.0;
      }
      if (0.0 < fVar12) {
        if (fVar12 < 1.0) {
          local_98 = fVar12 * (50.0 - local_94) + local_94;
        }
        else {
          local_98 = 50.0;
        }
      }
      else {
        local_98 = local_94;
      }
      local_64 = *(float *)(DAT_00665868 + 8);
      local_60 = *(float *)(DAT_00665868 + 0xc);
      local_5c = *(float *)(DAT_00665868 + 0x10);
      iVar5 = *(int *)(param_1[0x28] + 8);
      FUN_0040e7d0(local_64 - *(float *)(iVar5 + 0x1c0),local_60 - *(float *)(iVar5 + 0x1c4),
                   local_5c - *(float *)(iVar5 + 0x1c8));
      local_68 = local_98 - local_94;
      local_90 = SQRT(local_7c * local_7c + local_78 * local_78 + local_80 * local_80) * 0.1 -
                 local_94;
      if (0.0 < local_90) {
        if (local_90 < local_68) {
          local_90 = local_90 / local_68;
        }
        else {
          local_90 = 1.0;
        }
      }
      else {
        local_90 = 0.0;
      }
      local_74 = *(float *)(DAT_00665868 + 0x1c);
      local_70 = *(float *)(DAT_00665868 + 0x20);
      local_6c = *(float *)(DAT_00665868 + 0x24);
      iVar5 = *(int *)(param_1[0x28] + 8);
      FUN_0040e7d0(local_74 - *(float *)(iVar5 + 0x1c0),local_70 - *(float *)(iVar5 + 0x1c4),
                   local_6c - *(float *)(iVar5 + 0x1c8));
      local_94 = SQRT(local_7c * local_7c + local_78 * local_78 + local_80 * local_80) * 0.1 -
                 local_94;
      if (0.0 < local_94) {
        if (local_94 < local_68) {
          local_94 = local_94 / local_68;
        }
        else {
          local_94 = 1.0;
        }
      }
      else {
        local_94 = 0.0;
      }
      local_8c = local_90;
      if (local_90 < 0.05) {
        local_8c = 0.05;
      }
      if (0.9 < local_94) {
        local_94 = 0.9;
      }
      FUN_0040e7d0(local_74 * local_94,local_70 * local_94,local_6c * local_94);
      FUN_0040e7d0(local_64 * local_8c,local_60 * local_8c,local_5c * local_8c);
      FUN_0040e7d0(local_80 + local_74,local_7c + local_70,local_78 + local_6c);
      fVar12 = 1.0 / (local_94 + local_8c);
      FUN_0040e7d0(local_48 * fVar12,local_44 * fVar12,local_40 * fVar12);
      iVar5 = DAT_00665868;
      local_8 = local_2c;
      local_c = local_30;
      local_4 = local_28;
      *(float *)(DAT_00665868 + 8) = local_30;
      *(float *)(iVar5 + 0xc) = local_2c;
      *(float *)(iVar5 + 0x10) = local_28;
    }
    iVar5 = *(int *)(param_1[0x28] + 8);
    FUN_0040e7d0(*(float *)(DAT_00665868 + 8) - *(float *)(iVar5 + 0x1c0),
                 *(float *)(DAT_00665868 + 0xc) - *(float *)(iVar5 + 0x1c4),
                 *(float *)(DAT_00665868 + 0x10) - *(float *)(iVar5 + 0x1c8));
    if (DAT_0066586c < 2) {
      local_54 = local_74;
      local_50 = local_70;
      local_1c = local_6c;
    }
    else {
      FUN_0040e7d0(*(float *)(DAT_00665868 + 0x1c) - *(float *)(DAT_00665868 + 8),
                   *(float *)(DAT_00665868 + 0x20) - *(float *)(DAT_00665868 + 0xc),
                   *(float *)(DAT_00665868 + 0x24) - *(float *)(DAT_00665868 + 0x10));
      if (DAT_0066586c < 3) {
        FUN_0040e7d0(local_80 * 0.4,local_7c * 0.4,local_78 * 0.4);
        FUN_0040e7d0(local_74 * 0.6,local_70 * 0.6,local_6c * 0.6);
        FUN_0040e7d0(local_24 + local_18,local_20 + local_14,local_1c + local_10);
        local_54 = local_3c;
        local_50 = local_38;
        local_1c = local_34;
      }
      else {
        FUN_0040e7d0(*(float *)(DAT_00665868 + 0x30) - *(float *)(DAT_00665868 + 0x1c),
                     *(float *)(DAT_00665868 + 0x34) - *(float *)(DAT_00665868 + 0x20),
                     *(float *)(DAT_00665868 + 0x38) - *(float *)(DAT_00665868 + 0x24));
        FUN_0040e7d0(local_30 * 0.15,local_2c * 0.15,local_28 * 0.15);
        FUN_0040e7d0(local_80 * 0.35,local_7c * 0.35,local_78 * 0.35);
        FUN_0040e7d0(local_74 * 0.5,local_70 * 0.5,local_6c * 0.5);
        FUN_0040e7d0(local_48 + local_64,local_44 + local_60,local_40 + local_5c);
        FUN_0040e7d0(local_3c + local_18,local_38 + local_14,local_34 + local_10);
        local_54 = local_24;
        local_50 = local_20;
      }
    }
    if (((((param_4 >> 6 & 1) != 0) && ((char)param_1[0x43] != '\0')) &&
        ((*(uint *)(iVar3 + 0x1c) >> 6 & 1) != 0)) &&
       (((char)param_1[0x49] == '\0' &&
        ((float)param_1[0x45] < *(float *)(*(int *)(param_1[0x28] + 8) + 0x200))))) {
      param_1[0x46] = param_1[0x44];
      param_1[0x47] = -0x40800000;
      param_1[0x48] = 0x3f800000;
      *(undefined1 *)(param_1 + 0x49) = 1;
    }
    local_98 = 80.0;
    local_4c = local_1c;
    if ((DAT_0066585c & 2) == 0) {
      DAT_0066585c = DAT_0066585c | 2;
      FUN_004dcef0();
      _DAT_00665850 = 0;
      _DAT_00665854 = FUN_004c6d90;
      DAT_00665858 = '\0';
      FUN_0055861d(FUN_004c6dc0);
    }
    FUN_004fbdc0(0);
    iVar3 = 0;
    local_8c = 0.0;
    if (DAT_0066586c != 0) {
      do {
        iVar9 = iVar3 * 0x14;
        local_90 = *(float *)(DAT_00665868 + 4 + iVar9);
        iVar5 = FUN_004c5b90(local_90,1);
        local_90 = *(float *)(param_1[0x36] + iVar5 * 4);
        if (iVar3 == 0) {
          iVar5 = *(int *)(param_1[0x28] + 8);
          FUN_0040e7d0(*(float *)(DAT_00665868 + 8) - *(float *)(iVar5 + 0x1c0),
                       *(float *)(DAT_00665868 + 0xc) - *(float *)(iVar5 + 0x1c4),
                       *(float *)(DAT_00665868 + 0x10) - *(float *)(iVar5 + 0x1c8));
          local_8c = SQRT(local_7c * local_7c + local_78 * local_78 + local_80 * local_80);
          local_98 = SQRT(local_90 * local_90 -
                          ((float)param_1[0x39] * local_8c + (float)param_1[0x39] * local_8c));
          local_68 = local_98;
          uVar4 = FUN_004af3a0(&local_68,&local_81);
          if ((DAT_00665858 == '\0') || (local_81 == '\0')) {
            pfVar7 = &local_68;
LAB_004c6791:
            FUN_004af5c0(uVar4,1,pfVar7);
          }
        }
        else {
          fVar12 = *(float *)(DAT_00665868 + 8 + iVar9) - *(float *)(DAT_00665868 + -0xc + iVar9);
          fVar1 = *(float *)(DAT_00665868 + 0xc + iVar9) - *(float *)(DAT_00665868 + -8 + iVar9);
          fVar2 = *(float *)(DAT_00665868 + 0x10 + iVar9) - *(float *)(DAT_00665868 + -4 + iVar9);
          local_8c = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar12 * fVar12) + local_8c;
          local_94 = SQRT(local_90 * local_90 -
                          ((float)param_1[0x39] * local_8c + (float)param_1[0x39] * local_8c));
          if (local_94 < local_98) {
            local_98 = local_94;
          }
          uVar4 = FUN_004af3a0(&local_94,&local_55);
          if ((DAT_00665858 == '\0') || (local_55 == '\0')) {
            pfVar7 = &local_94;
            goto LAB_004c6791;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(_DAT_0066586c & 0xffff));
    }
    iVar9 = 0;
    local_90 = local_98;
    iVar3 = __ftol();
    iVar5 = 0;
    if (0 < iVar3) {
      pfVar7 = DAT_00665848;
      fVar11 = extraout_ST0;
      do {
        if ((int)(DAT_0066584c & 0xffff) <= iVar5) break;
        fVar11 = fVar11 + (float10)*pfVar7;
        iVar9 = iVar9 + 1;
        iVar5 = iVar5 + 1;
        pfVar7 = pfVar7 + 1;
      } while (iVar5 < iVar3);
      if (0 < iVar9) {
        local_90 = (float)(fVar11 / (float10)iVar9);
      }
    }
    if (local_88 <= local_90) {
      local_94 = local_88;
    }
    else {
      local_94 = local_90;
    }
    if ((DAT_0066586c != 0) && (25.0 < *(float *)(*(int *)(param_1[0x28] + 8) + 0x200) * 3.6)) {
      iVar3 = *(int *)(param_1[0x28] + 8);
      local_74 = *(float *)(iVar3 + 0x1f0);
      local_70 = *(float *)(iVar3 + 500);
      local_6c = *(float *)(iVar3 + 0x1f8);
      fVar11 = (float10)FUN_00408830();
      if (fVar11 <= (float10)1e-06) {
        local_74 = 0.0;
        local_70 = 0.0;
        local_6c = 0.0;
      }
      else {
        fVar11 = (float10)1.0 / fVar11;
        local_74 = (float)((float10)local_74 * fVar11);
        local_70 = (float)((float10)local_70 * fVar11);
        local_6c = (float)((float10)local_6c * fVar11);
      }
      iVar3 = *(int *)(param_1[0x28] + 8);
      local_80 = *(float *)(iVar3 + 0x1c0);
      local_7c = *(float *)(iVar3 + 0x1c4);
      local_78 = *(float *)(iVar3 + 0x1c8);
      iVar3 = 0;
      if (DAT_0066586c != 0) {
        iVar5 = 0;
        do {
          local_5c = *(float *)(iVar5 + 0x10 + DAT_00665868) - local_78;
          local_60 = *(float *)(iVar5 + 0xc + DAT_00665868) - local_7c;
          local_64 = *(float *)(iVar5 + 8 + DAT_00665868) - local_80;
          fVar11 = (float10)FUN_00408830();
          if (fVar11 <= (float10)1e-06) {
            local_64 = 0.0;
            local_60 = 0.0;
            local_5c = 0.0;
          }
          else {
            fVar11 = (float10)1.0 / fVar11;
            local_64 = (float)((float10)local_64 * fVar11);
            local_60 = (float)((float10)local_60 * fVar11);
            local_5c = (float)((float10)local_5c * fVar11);
          }
          if (ABS(local_70 * local_60 + local_6c * local_5c + local_64 * local_74) < 0.95)
          goto LAB_004c6a3a;
          pfVar7 = (float *)(iVar5 + 8 + DAT_00665868);
          local_80 = *pfVar7;
          local_7c = pfVar7[1];
          local_78 = pfVar7[2];
          local_70 = local_60;
          local_74 = local_64;
          local_6c = local_5c;
          iVar3 = iVar3 + 1;
          iVar5 = iVar5 + 0x14;
        } while (iVar3 < (int)(_DAT_0066586c & 0xffff));
      }
      param_5 = 1;
      local_94 = *(float *)(*(int *)(*(int *)(*(int *)(param_1[0x28] + 8) + 0x88) + 0x14) + 0x13c) *
                 local_88;
    }
LAB_004c6a3a:
    iVar3 = *(int *)(param_1[0x28] + 8);
    local_81 = '\0';
    if (22.222223 < *(float *)(iVar3 + 0x208)) {
      local_80 = *(float *)(iVar3 + 0x1d0);
      uVar10 = (uint)*(ushort *)(*(int *)(iVar3 + 0x28) + 0x7c);
      local_7c = *(float *)(iVar3 + 0x1dc);
      local_78 = *(float *)(iVar3 + 0x1e8);
      iVar5 = 0;
      if (uVar10 != 0) {
        piVar8 = *(int **)(*(int *)(iVar3 + 0x28) + 0x78);
        do {
          piVar6 = (int *)0x0;
          if (*piVar8 != 0) {
            piVar6 = *(int **)(*piVar8 + 8);
          }
          if (((piVar6 != (int *)0x0) && (piVar6 != param_1)) &&
             (iVar9 = *(int *)(piVar6[0x28] + 8),
             *(float *)(iVar9 + 0x208) <= *(float *)(iVar3 + 0x208) * 0.8)) {
            fVar12 = *(float *)(iVar9 + 0x1c0) - *(float *)(iVar3 + 0x1c0);
            local_70 = *(float *)(iVar9 + 0x1c4) - *(float *)(iVar3 + 0x1c4);
            local_6c = *(float *)(iVar9 + 0x1c8) - *(float *)(iVar3 + 0x1c8);
            local_8c = SQRT(fVar12 * fVar12 + local_6c * local_6c + local_70 * local_70);
            if (local_8c <= 1e-06) {
              local_8c = 0.0;
              fVar12 = 0.0;
              fVar2 = 0.0;
              fVar1 = 0.0;
            }
            else {
              local_88 = 1.0 / local_8c;
              fVar12 = local_88 * fVar12;
              fVar2 = local_70 * local_88;
              fVar1 = local_6c * local_88;
              if (250.0 < local_8c) goto LAB_004c6c78;
            }
            fVar12 = fVar12 * local_80 + fVar2 * local_7c + fVar1 * local_78;
            if (0.7 <= fVar12) {
              fVar12 = fVar12 - 0.7;
              if (0.0 < fVar12) {
                if (fVar12 < 0.3) {
                  local_88 = 1.5625 - fVar12 * 3.3333333 * 0.5625;
                }
                else {
                  local_88 = 1.0;
                }
              }
              else {
                local_88 = 1.5625;
              }
              local_68 = *(float *)(iVar3 + 0x208);
              fVar12 = *(float *)(iVar9 + 0x208) * 1.25;
              local_88 = local_8c * local_88;
              fVar1 = fVar12;
              if ((0.0 < local_88) && (fVar1 = local_68, local_88 < 390.625)) {
                fVar1 = local_88 * 0.00256 * (local_68 - fVar12) + fVar12;
              }
              if (fVar1 < local_94) {
                local_81 = '\x01';
                local_94 = fVar1;
                break;
              }
            }
          }
LAB_004c6c78:
          iVar5 = iVar5 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar5 < (int)uVar10);
      }
    }
    (**(code **)(*param_1 + 0x6c))
              (param_2,&local_c,&local_54,0,local_94,param_5,0,param_7,0x3f800000);
    if ((char)((uint)unaff_EDI >> 0x18) == '\0') {
      FUN_004d5990(*(undefined1 *)(*(int *)(param_1[10] + 0x98) + 0x18));
    }
    else {
      fVar12 = (float)param_1[0x3e] * 0.15 + *(float *)(param_1[10] + 0x4c);
      fVar11 = (float10)FUN_0055a3ea();
      FUN_004d5990((float10)0.0375 < fVar11);
      if ((param_1[0x3f] == -0x40800000) ||
         (((float)param_1[0x3e] + 0.5) * 0.2 + (float)param_1[0x3f] < fVar12)) {
        FUN_004d4300();
        param_1[0x3f] = (int)fVar12;
        return;
      }
    }
  }
  return;
}


