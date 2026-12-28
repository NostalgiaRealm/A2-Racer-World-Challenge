
/* ==== FUN_005a7020 @ 005a7020 ==== 
 * signature: undefined FUN_005a7020(void)
 * body: 005a6030-005a7014;005a7020-005a7420
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005a7020(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  byte bVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
  float local_54;
  float local_50;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [4];
  float local_8;
  
  if (param_1[0x7e] == 0) {
    param_1[0x42] =
         (float)param_1[0x36] * (float)param_1[0x36] +
         (float)param_1[0x37] * (float)param_1[0x37] + (float)param_1[0x38] * (float)param_1[0x38];
    fVar16 = (float)param_1[0x5d] * (float)param_1[0x5d] +
             (float)param_1[0x5e] * (float)param_1[0x5e] +
             (float)param_1[0x5f] * (float)param_1[0x5f];
    param_1[0x69] = fVar16;
    if ((float)param_1[0x42] <= fVar16) {
      pfVar10 = (float *)param_1[1];
      pfVar15 = (float *)*param_1;
      fVar16 = pfVar10[1];
      fVar14 = pfVar15[1];
      fVar1 = pfVar10[2];
      fVar2 = pfVar15[2];
      pfVar5 = (float *)param_1[2];
      fVar3 = pfVar5[1];
      fVar4 = pfVar5[2];
      param_1[0x8d] = (*pfVar10 + *pfVar15 + *pfVar5) * 0.33333334;
      param_1[0x8e] = (fVar16 + fVar14 + fVar3) * 0.33333334;
      param_1[0x8f] = (fVar1 + fVar2 + fVar4) * 0.33333334;
      return;
    }
    pfVar10 = (float *)param_1[4];
    pfVar15 = (float *)param_1[5];
    pfVar5 = (float *)param_1[6];
    local_18 = (*pfVar10 + *pfVar15 + *pfVar5) * 0.33333334;
    local_14 = (pfVar10[1] + pfVar15[1] + pfVar5[1]) * 0.33333334;
    fVar16 = (pfVar10[2] + pfVar15[2] + pfVar5[2]) * 0.33333334;
    goto LAB_005a7359;
  }
  if ((float)param_1[0x82] <= (float)param_1[0x81]) {
    if ((float)param_1[0x7f] <= (float)param_1[0x84]) {
      return;
    }
    if ((float)param_1[0x7f] < (float)param_1[0x80]) {
      pfVar10 = (float *)param_1[3];
      fVar16 = (float)param_1[0x8c];
      local_18 = fVar16 * *pfVar10;
      local_8 = fVar16 * pfVar10[1];
      fVar16 = fVar16 * pfVar10[2];
      pfVar10 = (float *)param_1[param_1[0x85]];
      goto LAB_005a733d;
    }
    if ((float)param_1[0x81] <= (float)param_1[0x80]) {
      if ((float)param_1[0x84] <= (float)param_1[0x83]) {
        if ((float)param_1[0x82] < (float)param_1[0x83]) {
          local_1c = (float)param_1[param_1[0x8a] + 4];
          local_20 = (float)param_1[param_1[0x89] + 4];
          local_24 = 8.306837e-39;
          FUN_005a5760();
          return;
        }
        goto LAB_005a6030;
      }
    }
    else if ((float)param_1[0x84] <= (float)param_1[0x83]) {
      if ((float)param_1[0x82] < (float)param_1[0x83]) {
        local_1c = (float)param_1[param_1[0x8a] + 4];
        local_20 = (float)param_1[param_1[0x89] + 4];
        local_24 = (float)param_1[param_1[0x86]];
        local_28 = (float)param_1[param_1[0x85]];
        local_2c = 8.306714e-39;
        FUN_005a4ae0();
        return;
      }
      local_1c = (float)param_1[param_1[0x86]];
      local_20 = (float)param_1[param_1[0x85]];
      local_24 = 8.306754e-39;
      FUN_005a4e90();
      return;
    }
    pfVar10 = (float *)param_1[7];
    fVar16 = (float)param_1[0x8c];
    local_18 = fVar16 * *pfVar10;
    local_8 = fVar16 * pfVar10[1];
    fVar16 = fVar16 * pfVar10[2];
    iVar12 = param_1[0x8a];
LAB_005a7339:
    pfVar10 = (float *)param_1[iVar12 + 4];
  }
  else {
    if ((float)param_1[0x81] <= (float)param_1[0x80]) {
      if ((float)param_1[0x80] <= (float)param_1[0x7f]) {
        if ((float)param_1[0x83] <= (float)param_1[0x82]) {
          if ((float)param_1[0x83] < (float)param_1[0x84]) {
            local_1c = (float)param_1[param_1[0x89] + 4];
            local_20 = (float)param_1[param_1[0x88] + 4];
            local_24 = 8.306306e-39;
            FUN_005a5760();
            return;
          }
LAB_005a6030:
          fVar16 = -((float)param_1[0x4c] * (float)param_1[0x8c] + (float)param_1[0x49]);
          fVar14 = (float)param_1[0x4b] * (float)param_1[0x8c] + (float)param_1[0x48];
          if (((0.0 <= fVar16) && (0.0 <= fVar14)) &&
             (fVar14 + fVar16 < (float)param_1[0x42] != (fVar14 + fVar16 == (float)param_1[0x42])))
          {
            pfVar10 = (float *)param_1[7];
            fVar16 = (float)param_1[0x8c];
            fVar14 = pfVar10[1];
            fVar1 = pfVar10[2];
            pfVar15 = (float *)param_1[4];
            fVar2 = pfVar15[1];
            fVar3 = pfVar15[2];
            param_1[0x8d] = fVar16 * *pfVar10 + *pfVar15;
            param_1[0x8e] = fVar16 * fVar14 + fVar2;
            param_1[0x8f] = fVar16 * fVar1 + fVar3;
            return;
          }
          fVar1 = (float)param_1[0x4e];
          fVar2 = -(float)param_1[0x51];
          local_54 = fVar2 + fVar16;
          if (((0.0 <= local_54) && (0.0 <= fVar1 + fVar14)) &&
             (fVar3 = local_54 + fVar1 + fVar14,
             fVar3 < (float)param_1[0x42] != (fVar3 == (float)param_1[0x42]))) {
            pfVar10 = (float *)param_1[7];
            fVar16 = (float)param_1[0x8c];
            fVar14 = pfVar10[1];
            fVar1 = pfVar10[2];
            pfVar15 = (float *)param_1[5];
            fVar2 = pfVar15[1];
            fVar3 = pfVar15[2];
            param_1[0x8d] = fVar16 * *pfVar10 + *pfVar15;
            param_1[0x8e] = fVar16 * fVar14 + fVar2;
            param_1[0x8f] = fVar16 * fVar1 + fVar3;
            return;
          }
          local_50 = (float)param_1[0x4f];
          fVar3 = -(float)param_1[0x52];
          fVar4 = fVar3 + fVar16;
          if (((0.0 <= fVar4) && (0.0 <= local_50 + fVar14)) &&
             (fVar6 = fVar4 + local_50 + fVar14,
             fVar6 < (float)param_1[0x42] != (fVar6 == (float)param_1[0x42]))) {
            pfVar10 = (float *)param_1[7];
            fVar16 = (float)param_1[0x8c];
            fVar14 = pfVar10[1];
            fVar1 = pfVar10[2];
            pfVar15 = (float *)param_1[6];
            fVar2 = pfVar15[1];
            fVar3 = pfVar15[2];
            param_1[0x8d] = fVar16 * *pfVar10 + *pfVar15;
            param_1[0x8e] = fVar16 * fVar14 + fVar2;
            param_1[0x8f] = fVar16 * fVar1 + fVar3;
            return;
          }
          if (fVar1 <= 0.0) {
            if (0.0 <= fVar1) {
              if (ABS(fVar14) < _DAT_006437d4 == (ABS(fVar14) == _DAT_006437d4)) goto LAB_005a63b1;
              if (fVar2 <= 0.0) {
                if ((0.0 <= fVar2) ||
                   (fVar16 < (float)param_1[0x42] != (fVar16 == (float)param_1[0x42])))
                goto LAB_005a64bf;
                local_54 = local_54 / (float)param_1[0x42];
              }
              else if (0.0 <= fVar16) {
LAB_005a64bf:
                local_54 = fVar16 / (float)param_1[0x42];
              }
              else {
                local_54 = local_54 / (float)param_1[0x42];
              }
              goto LAB_005a65f8;
            }
            local_54 = fVar1 * fVar16 - fVar2 * fVar14;
            if ((local_54 < 0.0 == (local_54 == 0.0)) ||
               (fVar6 = fVar1 * (float)param_1[0x42], fVar6 < local_54 == (fVar6 == local_54)))
            goto LAB_005a63b1;
LAB_005a65f4:
            local_54 = local_54 / fVar6;
LAB_005a65f8:
            pfVar10 = (float *)param_1[3];
            fVar14 = (float)param_1[0x8c];
            local_18 = fVar14 * *pfVar10;
            local_14 = fVar14 * pfVar10[1];
            fVar14 = fVar14 * pfVar10[2];
            fVar1 = local_54 * (float)param_1[0x30];
            fVar16 = local_54 * (float)param_1[0x31];
            local_54 = local_54 * (float)param_1[0x32];
          }
          else {
            fVar6 = fVar1 * fVar16 - fVar2 * fVar14;
            if ((0.0 <= fVar6) &&
               (fVar7 = fVar1 * (float)param_1[0x42], fVar6 < fVar7 != (fVar6 == fVar7))) {
              fVar6 = fVar6 / fVar7;
              pfVar10 = (float *)param_1[3];
              fVar16 = (float)param_1[0x8c];
              fVar14 = fVar16 * pfVar10[2];
              pfVar15 = (float *)*param_1;
              local_54 = fVar6 * (float)param_1[0x32] + pfVar15[2];
              local_30 = fVar6 * (float)param_1[0x30] + *pfVar15 + fVar16 * *pfVar10;
              local_2c = fVar6 * (float)param_1[0x31] + pfVar15[1] + fVar16 * pfVar10[1];
              goto LAB_005a6665;
            }
LAB_005a63b1:
            if (fVar2 <= 0.0) {
              if (fVar2 < 0.0) {
                local_54 = fVar2 * fVar14 - fVar1 * fVar16;
                if (local_54 < 0.0 != (local_54 == 0.0)) {
                  fVar6 = fVar2 * (float)param_1[0x42];
                  bVar13 = fVar6 < local_54 |
                           (byte)((ushort)((ushort)(fVar6 == local_54) << 0xe) >> 8);
                  goto LAB_005a63fd;
                }
                goto LAB_005a659d;
              }
              if (ABS(fVar16) < _DAT_006437d4 == (ABS(fVar16) == _DAT_006437d4)) goto LAB_005a659d;
              if (fVar1 <= 0.0) {
                if ((0.0 <= fVar1) ||
                   (fVar14 < (float)param_1[0x42] != (fVar14 == (float)param_1[0x42])))
                goto LAB_005a658f;
                local_54 = (fVar1 + fVar14) / (float)param_1[0x42];
              }
              else if (0.0 <= fVar14) {
LAB_005a658f:
                local_54 = fVar14 / (float)param_1[0x42];
              }
              else {
                local_54 = (fVar1 + fVar14) / (float)param_1[0x42];
              }
              goto LAB_005a65f8;
            }
            local_54 = fVar2 * fVar14 - fVar1 * fVar16;
            if (local_54 < 0.0) {
LAB_005a659d:
              if (local_50 <= 0.0) {
                if (local_50 < 0.0) {
                  fVar6 = local_50 * fVar16 - fVar3 * fVar14;
                  if ((fVar6 < 0.0 != (fVar6 == 0.0)) &&
                     (fVar7 = local_50 * (float)param_1[0x42], fVar7 < fVar6 != (fVar7 == fVar6))) {
                    fVar6 = fVar6 / fVar7;
                    pfVar10 = (float *)param_1[3];
                    local_28 = (float)param_1[0x8c];
                    local_30 = local_28 * *pfVar10;
                    local_2c = local_28 * pfVar10[1];
                    local_28 = local_28 * pfVar10[2];
                    pfVar10 = (float *)*param_1;
                    FUN_004fa7b0(fVar6 * (float)param_1[0x30] + *pfVar10,
                                 fVar6 * (float)param_1[0x31] + pfVar10[1],
                                 fVar6 * (float)param_1[0x32] + pfVar10[2]);
                    local_1c = local_10 + local_28;
                    local_20 = local_14 + local_2c;
                    local_24 = local_18 + local_30;
                    goto LAB_005a6dd0;
                  }
                  goto LAB_005a6836;
                }
                if (ABS(fVar14) < _DAT_006437d4 == (ABS(fVar14) == _DAT_006437d4))
                goto LAB_005a6836;
                if (fVar3 <= 0.0) {
                  if ((0.0 <= fVar3) ||
                     (fVar16 < (float)param_1[0x42] != (fVar16 == (float)param_1[0x42])))
                  goto LAB_005a67cc;
                }
                else if (0.0 <= fVar16) {
LAB_005a67cc:
                  fVar4 = fVar16;
                }
                fVar4 = fVar4 / (float)param_1[0x42];
                pfVar10 = (float *)param_1[3];
                fVar16 = (float)param_1[0x8c];
                FUN_004fa7b0(fVar16 * *pfVar10,fVar16 * pfVar10[1],fVar16 * pfVar10[2]);
                fVar16 = fVar4 * (float)param_1[0x32];
                fVar14 = fVar4 * (float)param_1[0x31];
                fVar4 = fVar4 * (float)param_1[0x30];
              }
              else {
                local_54 = local_50 * fVar16 - fVar3 * fVar14;
                if ((0.0 <= local_54) &&
                   (fVar6 = local_50 * (float)param_1[0x42], local_54 < fVar6 != (local_54 == fVar6)
                   )) goto LAB_005a65f4;
LAB_005a6836:
                if (fVar3 <= 0.0) {
                  if (0.0 <= fVar3) {
                    if (ABS(fVar16) < _DAT_006437d4 != (ABS(fVar16) == _DAT_006437d4)) {
                      if (local_50 <= 0.0) {
                        if ((local_50 < 0.0) &&
                           (fVar14 < (float)param_1[0x42] == (fVar14 == (float)param_1[0x42]))) {
                          fVar14 = local_50 + fVar14;
                        }
                      }
                      else if (fVar14 < 0.0) {
                        fVar14 = local_50 + fVar14;
                      }
                      fVar4 = fVar14 / (float)param_1[0x42];
                      pfVar10 = (float *)param_1[3];
                      fVar16 = (float)param_1[0x8c];
                      FUN_004fa7b0(fVar16 * *pfVar10,fVar16 * pfVar10[1],fVar16 * pfVar10[2]);
                      fVar16 = fVar4 * (float)param_1[0x32];
                      fVar14 = fVar4 * (float)param_1[0x31];
                      fVar4 = fVar4 * (float)param_1[0x30];
                      goto LAB_005a6d74;
                    }
                  }
                  else {
                    local_54 = fVar3 * fVar14 - local_50 * fVar16;
                    if ((local_54 < 0.0 != (local_54 == 0.0)) &&
                       (fVar16 = fVar3 * (float)param_1[0x42],
                       fVar16 < local_54 != (fVar16 == local_54))) goto LAB_005a6d13;
                  }
LAB_005a688b:
                  fVar16 = fVar2 - fVar3;
                  fVar1 = fVar1 - local_50;
                  local_50 = local_50 + fVar14;
                  if (fVar1 <= 0.0) {
                    if (0.0 <= fVar1) {
                      if (ABS(local_50) < _DAT_006437d4 != (ABS(local_50) == _DAT_006437d4)) {
                        fVar14 = fVar4;
                        if (fVar16 <= 0.0) {
                          if ((fVar16 < 0.0) &&
                             (fVar4 < (float)param_1[0x42] == (fVar4 == (float)param_1[0x42])))
                          goto LAB_005a6bd3;
                        }
                        else if (fVar4 < 0.0) {
LAB_005a6bd3:
                          fVar14 = fVar4 + fVar16;
                        }
                        fVar14 = fVar14 / (float)param_1[0x42];
                        pfVar10 = (float *)param_1[3];
                        fVar2 = (float)param_1[0x8c];
                        FUN_004fa7b0(fVar2 * *pfVar10,fVar2 * pfVar10[1],fVar2 * pfVar10[2]);
                        FUN_004fa7b0(fVar14 * (float)param_1[0x30],fVar14 * (float)param_1[0x31],
                                     fVar14 * (float)param_1[0x32]);
                        pfVar10 = (float *)*param_1;
                        FUN_004fa7b0(local_18 + *pfVar10,local_14 + pfVar10[1],local_10 + pfVar10[2]
                                    );
                        FUN_004fa7b0(local_24 + local_18,local_20 + local_14,local_1c + local_10);
                        param_1[0x8d] = local_18;
                        param_1[0x8e] = local_14;
                        param_1[0x8f] = local_10;
                      }
                    }
                    else {
                      local_54 = fVar4 * fVar1 - local_50 * fVar16;
                      if (local_54 < 0.0 != (local_54 == 0.0)) {
                        fVar14 = fVar1 * (float)param_1[0x42];
                        bVar13 = fVar14 < local_54 |
                                 (byte)((ushort)((ushort)(fVar14 == local_54) << 0xe) >> 8);
                        goto LAB_005a6a7b;
                      }
                    }
                  }
                  else {
                    local_54 = fVar4 * fVar1 - local_50 * fVar16;
                    if (0.0 <= local_54) {
                      fVar14 = fVar1 * (float)param_1[0x42];
                      bVar13 = local_54 < fVar14 |
                               (byte)((ushort)((ushort)(local_54 == fVar14) << 0xe) >> 8);
LAB_005a6a7b:
                      if ((POPCOUNT(bVar13) & 1U) != 0) {
                        pfVar10 = (float *)param_1[3];
                        local_54 = local_54 / fVar14;
                        fVar16 = (float)param_1[0x8c];
                        FUN_004fa7b0(fVar16 * *pfVar10,fVar16 * pfVar10[1],fVar16 * pfVar10[2]);
                        FUN_004fa7b0(local_54 * (float)param_1[0x30],local_54 * (float)param_1[0x31]
                                     ,local_54 * (float)param_1[0x32]);
                        pfVar10 = (float *)*param_1;
                        FUN_004fa7b0(local_18 + *pfVar10,local_14 + pfVar10[1],local_10 + pfVar10[2]
                                    );
                        FUN_004fa7b0(local_24 + local_18,local_20 + local_14,local_1c + local_10);
                        param_1[0x8d] = local_18;
                        param_1[0x8e] = local_14;
                        param_1[0x8f] = local_10;
                        return;
                      }
                    }
                  }
                  if (fVar16 <= 0.0) {
                    if (0.0 <= fVar16) {
                      if (ABS(fVar4) < _DAT_006437d4 != (ABS(fVar4) == _DAT_006437d4)) {
                        if (fVar1 <= 0.0) {
                          if ((0.0 <= fVar1) ||
                             (local_50 < (float)param_1[0x42] != (local_50 == (float)param_1[0x42]))
                             ) goto LAB_005a6f64;
                        }
                        else if (0.0 <= local_50) goto LAB_005a6f64;
                        local_50 = local_50 + fVar1;
LAB_005a6f64:
                        uVar8 = FUN_004095a0(local_c,param_1[0x8c],param_1[3]);
                        pfVar10 = &local_18;
                        uVar9 = FUN_004095a0(&local_24,local_50 / (float)param_1[0x42],
                                             param_1 + 0x30,pfVar10,uVar8);
                        FUN_00411d90(&local_30,uVar9);
                        puVar11 = (undefined4 *)FUN_00411d90(pfVar10,uVar8);
                        param_1[0x8d] = *puVar11;
                        param_1[0x8e] = puVar11[1];
                        param_1[0x8f] = puVar11[2];
                        return;
                      }
                    }
                    else {
                      fVar14 = local_50 * fVar16 - fVar4 * fVar1;
                      if ((fVar14 < 0.0 != (fVar14 == 0.0)) &&
                         (fVar16 = fVar16 * (float)param_1[0x42],
                         fVar16 < fVar14 != (fVar16 == fVar14))) {
                        pfVar10 = (float *)param_1[3];
                        fVar14 = fVar14 / fVar16;
                        fVar16 = (float)param_1[0x8c];
                        FUN_004fa7b0(fVar16 * *pfVar10,fVar16 * pfVar10[1],fVar16 * pfVar10[2]);
                        FUN_004fa7b0(fVar14 * (float)param_1[0x33],fVar14 * (float)param_1[0x34],
                                     fVar14 * (float)param_1[0x35]);
                        pfVar10 = &local_18;
                        pfVar15 = &local_30;
                        FUN_00411d90(local_c,&local_24);
                        goto LAB_005a6ff5;
                      }
                    }
                  }
                  else {
                    local_54 = local_50 * fVar16 - fVar4 * fVar1;
                    if ((0.0 <= local_54) &&
                       (fVar16 = fVar16 * (float)param_1[0x42],
                       local_54 < fVar16 != (local_54 == fVar16))) goto LAB_005a6d13;
                  }
                  pfVar10 = (float *)FUN_004095a0(local_c,param_1[0x8c],param_1[3]);
                  pfVar15 = &local_18;
LAB_005a6ff5:
                  puVar11 = (undefined4 *)FUN_00411d90(pfVar15,pfVar10);
                  param_1[0x8d] = *puVar11;
                  param_1[0x8e] = puVar11[1];
                  param_1[0x8f] = puVar11[2];
                  return;
                }
                local_54 = fVar3 * fVar14 - local_50 * fVar16;
                if ((local_54 < 0.0) ||
                   (fVar16 = fVar3 * (float)param_1[0x42], local_54 < fVar16 == (local_54 == fVar16)
                   )) goto LAB_005a688b;
LAB_005a6d13:
                pfVar10 = (float *)param_1[3];
                fVar4 = local_54 / fVar16;
                fVar16 = (float)param_1[0x8c];
                FUN_004fa7b0(fVar16 * *pfVar10,fVar16 * pfVar10[1],fVar16 * pfVar10[2]);
                fVar16 = fVar4 * (float)param_1[0x35];
                fVar14 = fVar4 * (float)param_1[0x34];
                fVar4 = fVar4 * (float)param_1[0x33];
              }
LAB_005a6d74:
              FUN_004fa7b0(fVar4,fVar14,fVar16);
              pfVar10 = (float *)*param_1;
              FUN_004fa7b0(local_18 + *pfVar10,local_14 + pfVar10[1],local_10 + pfVar10[2]);
              local_1c = local_1c + local_10;
              local_20 = local_20 + local_14;
              local_24 = local_24 + local_18;
LAB_005a6dd0:
              FUN_004fa7b0(local_24,local_20,local_1c);
              param_1[0x8d] = local_18;
              param_1[0x8e] = local_14;
              param_1[0x8f] = local_10;
              return;
            }
            fVar6 = fVar2 * (float)param_1[0x42];
            bVar13 = local_54 < fVar6 | (byte)((ushort)((ushort)(local_54 == fVar6) << 0xe) >> 8);
LAB_005a63fd:
            if ((POPCOUNT(bVar13) & 1U) == 0) goto LAB_005a659d;
            local_54 = local_54 / fVar6;
            pfVar10 = (float *)param_1[3];
            fVar14 = (float)param_1[0x8c];
            local_18 = fVar14 * *pfVar10;
            local_14 = fVar14 * pfVar10[1];
            fVar14 = fVar14 * pfVar10[2];
            fVar1 = local_54 * (float)param_1[0x33];
            fVar16 = local_54 * (float)param_1[0x34];
            local_54 = local_54 * (float)param_1[0x35];
          }
          pfVar10 = (float *)*param_1;
          local_54 = local_54 + pfVar10[2];
          local_30 = fVar1 + *pfVar10 + local_18;
          local_2c = fVar16 + pfVar10[1] + local_14;
LAB_005a6665:
          param_1[0x8d] = local_30;
          param_1[0x8e] = local_2c;
          param_1[0x8f] = local_54 + fVar14;
          return;
        }
      }
      else if ((float)param_1[0x83] <= (float)param_1[0x82]) {
        if ((float)param_1[0x83] < (float)param_1[0x84]) {
          local_1c = (float)param_1[param_1[0x89] + 4];
          local_20 = (float)param_1[param_1[0x88] + 4];
          local_24 = (float)param_1[param_1[0x87]];
          local_28 = (float)param_1[param_1[0x86]];
          local_2c = 8.30613e-39;
          FUN_005a4ae0();
          return;
        }
        local_1c = (float)param_1[param_1[0x87]];
        local_20 = (float)param_1[param_1[0x86]];
        local_24 = 8.30617e-39;
        FUN_005a4e90();
        return;
      }
      pfVar10 = (float *)param_1[7];
      fVar16 = (float)param_1[0x8c];
      local_18 = fVar16 * *pfVar10;
      local_8 = fVar16 * pfVar10[1];
      fVar16 = fVar16 * pfVar10[2];
      iVar12 = param_1[0x88];
      goto LAB_005a7339;
    }
    pfVar10 = (float *)param_1[3];
    fVar16 = (float)param_1[0x8c];
    local_18 = fVar16 * *pfVar10;
    local_8 = fVar16 * pfVar10[1];
    fVar16 = fVar16 * pfVar10[2];
    pfVar10 = (float *)param_1[param_1[0x87]];
  }
LAB_005a733d:
  local_18 = local_18 + *pfVar10;
  local_14 = local_8 + pfVar10[1];
  fVar16 = fVar16 + pfVar10[2];
LAB_005a7359:
  param_1[0x8d] = local_18;
  param_1[0x8e] = local_14;
  param_1[0x8f] = fVar16;
  return;
}


