
/* ==== FUN_004d2410 @ 004d2410 ==== 
 * signature: undefined FUN_004d2410(void)
 * body: 004d2410-004d2d00
 */

uint __thiscall FUN_004d2410(int param_1,undefined4 param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined3 uVar10;
  int iVar11;
  float *pfVar12;
  undefined1 *puVar13;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined1 local_60 [4];
  float local_5c;
  float local_54 [5];
  float local_40;
  float local_3c;
  float local_34;
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  local_b8 = 1.0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  iVar7 = FUN_0048e550();
  puVar8 = (undefined4 *)0x0;
  if (iVar7 == 0) goto LAB_004d2cf3;
  iVar7 = FUN_0048e560();
  puVar8 = (undefined4 *)0x0;
  if (iVar7 == 0) goto LAB_004d2cf3;
  if (*(float *)(param_1 + 0x210) != 0.0) {
    fVar2 = param_3 - *(float *)(param_1 + 0x210);
    fVar1 = *(float *)(param_1 + 0x1f0);
    puVar8 = (undefined4 *)
             CONCAT22((short)((uint)iVar7 >> 0x10),
                      (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                      (ushort)(fVar2 == fVar1) << 0xe);
    if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) goto LAB_004d2cf3;
  }
  iVar7 = FUN_0048e550();
  if ((*(int *)(iVar7 + 0x34) == 0) ||
     (cVar6 = FUN_00476000(*(int *)(iVar7 + 0x34) + 0x54), cVar6 == '\0')) {
    iVar7 = FUN_0048e550();
    local_b4 = *(float *)(*(int *)(*(int *)(iVar7 + 0x10) + 0x98) + 0x20);
    local_b0 = local_b4;
    iVar7 = FUN_0048e550();
    if (((byte)**(undefined4 **)(*(int *)(iVar7 + 0x10) + 0x98) & 0xc) == 4) {
      if (DAT_0065739c == 0) {
        iVar7 = thunk_FUN_00479a60(0x38);
        if (iVar7 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      local_b4 = *(float *)(DAT_0065739c + 0x20);
      if (DAT_0065739c == 0) {
        iVar7 = thunk_FUN_00479a60(0x38);
        if (iVar7 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      if (*(char *)(DAT_0065739c + 0x1c) != '\0') {
        if (DAT_0065739c == 0) {
          iVar7 = thunk_FUN_00479a60(0x38);
          if (iVar7 == 0) {
            DAT_0065739c = 0;
          }
          else {
            DAT_0065739c = FUN_004c91d0();
          }
        }
        local_b0 = *(float *)(DAT_0065739c + 0x20);
      }
      if (*(char *)(*(int *)(param_1 + 0x1e0) + 0x2dc) == '\0') {
        if (DAT_0065739c == 0) {
          iVar7 = thunk_FUN_00479a60(0x38);
          if (iVar7 == 0) {
            DAT_0065739c = 0;
          }
          else {
            DAT_0065739c = FUN_004c91d0();
          }
        }
        local_b8 = *(float *)(DAT_0065739c + 0x24);
      }
      else {
        local_b8 = 1.0;
      }
    }
  }
  else {
    iVar7 = FUN_0048e560();
    local_b4 = *(float *)(*(int *)(*(int *)(iVar7 + 0x10) + 0x98) + 0x20);
    local_b0 = local_b4;
    iVar7 = FUN_0048e560();
    if (((byte)**(undefined4 **)(*(int *)(iVar7 + 0x10) + 0x98) & 0xc) == 4) {
      if (DAT_0065739c == 0) {
        iVar7 = thunk_FUN_00479a60(0x38);
        if (iVar7 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      local_b4 = *(float *)(DAT_0065739c + 0x20);
      if (DAT_0065739c == 0) {
        iVar7 = thunk_FUN_00479a60(0x38);
        if (iVar7 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      if (*(char *)(DAT_0065739c + 0x1c) != '\0') {
        if (DAT_0065739c == 0) {
          iVar7 = thunk_FUN_00479a60(0x38);
          if (iVar7 == 0) {
            DAT_0065739c = 0;
          }
          else {
            DAT_0065739c = FUN_004c91d0();
          }
        }
        local_b0 = *(float *)(DAT_0065739c + 0x20);
      }
      if (*(char *)(*(int *)(param_1 + 0x1e0) + 0x2dc) == '\0') {
        if (DAT_0065739c == 0) {
          iVar7 = thunk_FUN_00479a60(0x38);
          if (iVar7 != 0) {
            DAT_0065739c = FUN_004c91d0();
            local_b8 = *(float *)(DAT_0065739c + 0x24);
            goto LAB_004d26be;
          }
          DAT_0065739c = 0;
        }
        local_b8 = *(float *)(DAT_0065739c + 0x24);
      }
      else {
        local_b8 = 1.0;
      }
    }
  }
LAB_004d26be:
  iVar7 = *(int *)(param_1 + 0x1e0);
  if ((*(uint *)(iVar7 + 8) >> 3 & 1) == 0) {
    iVar11 = 0;
  }
  else {
    iVar11 = *(int *)(iVar7 + 0x6c);
  }
  local_94 = *(float *)(iVar11 + 0x50);
  local_90 = *(float *)(iVar11 + 0x54);
  local_8c = *(float *)(iVar11 + 0x58);
  if ((*(uint *)(iVar7 + 8) >> 3 & 1) == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(iVar7 + 0x6c);
  }
  pfVar12 = (float *)(iVar7 + 0x2c);
  pfVar9 = local_54;
  for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
    *pfVar9 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    pfVar9 = pfVar9 + 1;
  }
  FUN_0048e430(&local_88);
  pfVar12 = &local_a0;
  local_a0 = local_88 - local_94;
  puVar8 = &local_78;
  local_9c = local_84 - local_90;
  local_98 = local_80 - local_8c;
  FUN_005ad7e0(local_24);
  FUN_005ad5b0(puVar8,pfVar12);
  FUN_0048e4a0(local_30);
  puVar13 = local_30;
  pfVar12 = &local_6c;
  FUN_005ad7e0(local_24);
  FUN_005ad5b0(pfVar12,puVar13);
  FUN_0048e510(&local_ac);
  fVar1 = SQRT(local_a4 * local_a4 + local_a8 * local_a8 + local_ac * local_ac);
  if (fVar1 <= 1e-06) {
    local_ac = 0.0;
    local_a8 = 0.0;
    local_a4 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    local_ac = local_ac * fVar1;
    local_a8 = local_a8 * fVar1;
    local_a4 = local_a4 * fVar1;
  }
  fVar1 = SQRT(local_40 * local_40 + local_34 * local_34 + local_54[2] * local_54[2]);
  if (fVar1 <= 1e-06) {
    local_a0 = 0.0;
    local_9c = 0.0;
    local_98 = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    local_a0 = local_54[2] * fVar1;
    local_9c = local_40 * fVar1;
    local_98 = local_34 * fVar1;
  }
  local_90 = local_54[3];
  local_8c = local_3c;
  fVar1 = SQRT(local_54[0] * local_54[0] + local_54[3] * local_54[3] + local_3c * local_3c);
  if (fVar1 <= 1e-06) {
    local_54[0] = 0.0;
    local_54[3] = 0.0;
    local_3c = 0.0;
  }
  else {
    fVar1 = 1.0 / fVar1;
    local_54[0] = local_54[0] * fVar1;
    local_54[3] = local_54[3] * fVar1;
    local_3c = local_3c * fVar1;
  }
  pfVar12 = (float *)(param_1 + 0x1ec);
  local_64 = 0.0;
  pfVar9 = &local_b0;
  if (*pfVar12 <= local_b0) {
    pfVar9 = pfVar12;
  }
  local_b0 = *pfVar9;
  if (local_b4 < *pfVar12) {
    pfVar12 = &local_b4;
  }
  fVar2 = local_a0 * local_ac;
  local_b4 = *pfVar12;
  fVar5 = local_a8 * local_9c;
  fVar3 = local_a4 * local_98;
  local_7c = ABS(local_a4 * local_3c + local_a8 * local_54[3] + local_54[0] * local_ac);
  fVar1 = 1.0;
  if (*(char *)(param_1 + 0x1f8) != '\0') {
    FUN_0048e430(&local_94);
    FUN_005ad7e0(local_24);
    if ((*(uint *)(*(int *)(param_1 + 0x1e0) + 8) >> 3 & 1) == 0) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(*(int *)(param_1 + 0x1e0) + 0x6c);
    }
    local_98 = local_8c - *(float *)(iVar7 + 0x8c);
    local_9c = local_90 - *(float *)(iVar7 + 0x88);
    local_a0 = local_94 - *(float *)(iVar7 + 0x84);
    FUN_005ad5b0(local_60,&local_a0);
    if (local_5c <= *(float *)(param_1 + 0x1fc)) {
      if (*(float *)(param_1 + 0x200) <= local_5c) {
        fVar1 = *(float *)(param_1 + 0x208);
      }
      else {
        fVar1 = *(float *)(param_1 + 0x20c);
      }
    }
    else {
      fVar1 = *(float *)(param_1 + 0x204);
    }
  }
  fVar2 = SQRT(local_64 * local_64 + local_6c * local_6c + local_68 * local_68) * fVar1 *
          (1.0 - ABS(fVar3 + fVar5 + fVar2));
  fVar1 = fVar2 * local_b0 * local_b8 * *(float *)(param_1 + 500);
  if (*(float *)(param_1 + 0x1e8) < fVar1) {
    fVar1 = *(float *)(param_1 + 0x1e8);
    *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + 1;
  }
  local_b8 = fVar2 * local_b4 * local_b8 * *(float *)(param_1 + 500);
  if (*(float *)(param_1 + 0x1e8) < local_b8) {
    local_b8 = *(float *)(param_1 + 0x1e8);
  }
  if (*(float *)(param_1 + 0x1e4) < fVar1) {
    fVar2 = *(float *)(param_1 + 0x1e8) - *(float *)(param_1 + 0x1e4);
    fVar1 = (fVar1 - *(float *)(param_1 + 0x1e4)) / fVar2;
    fVar2 = (local_b8 - *(float *)(param_1 + 0x1e4)) / fVar2;
    if (fVar2 < 0.0) {
      fVar2 = 0.0;
    }
    *(undefined4 *)(param_1 + 0x1c4) = local_78;
    *(undefined4 *)(param_1 + 0x1c8) = local_74;
    *(undefined4 *)(param_1 + 0x1cc) = local_70;
    *(float *)(param_1 + 0x1d0) = local_88;
    *(float *)(param_1 + 0x1d4) = local_84;
    *(float *)(param_1 + 0x1d8) = local_80;
    *(float *)(param_1 + 0x210) = param_3;
    iVar7 = *(int *)(param_1 + 8);
    *(float *)(param_1 + 0x1dc) = fVar1;
    *(int *)(param_1 + 8) = iVar7 + 1;
    puVar8 = (undefined4 *)((iVar7 % 10) * 0x2c + 0xc + param_1);
    *puVar8 = local_78;
    puVar8[1] = local_74;
    puVar8[2] = local_70;
    puVar8[3] = *(float *)(param_1 + 0x1d0);
    puVar8[4] = *(undefined4 *)(param_1 + 0x1d4);
    puVar8[5] = *(undefined4 *)(param_1 + 0x1d8);
    puVar8[8] = *(undefined4 *)(param_1 + 0x210);
    uVar4 = *(undefined4 *)(param_1 + 0x1dc);
    puVar8[7] = fVar2;
    puVar8[6] = uVar4;
    puVar8[10] = local_7c;
    *(undefined1 *)(puVar8 + 9) = 1;
    fVar2 = *(float *)(param_1 + 0x214);
    iVar7 = *(int *)(param_1 + 0x21c) + 1;
    *(int *)(param_1 + 0x21c) = iVar7;
    uVar10 = (undefined3)
             (CONCAT22((short)((uint)iVar7 >> 0x10),
                       (ushort)(fVar1 < fVar2) << 8 | (ushort)(NAN(fVar1) || NAN(fVar2)) << 10 |
                       (ushort)(fVar1 == fVar2) << 0xe) >> 8);
    if (fVar1 < fVar2 != 0 || (fVar1 == fVar2) != 0) {
      *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_1 + 0x214);
      return CONCAT31(uVar10,1);
    }
    *(float *)(param_1 + 0x214) = fVar1;
    return CONCAT31(uVar10,1);
  }
  iVar7 = *(int *)(param_1 + 0x218) + 1;
  fVar1 = *(float *)(param_1 + 0x1e4);
  *(int *)(param_1 + 0x218) = iVar7;
  puVar8 = (undefined4 *)
           CONCAT22((short)((uint)iVar7 >> 0x10),
                    (ushort)(local_b8 < fVar1) << 8 | (ushort)(NAN(local_b8) || NAN(fVar1)) << 10 |
                    (ushort)(local_b8 == fVar1) << 0xe);
  if (local_b8 >= fVar1 && (local_b8 == fVar1) == 0) {
    iVar7 = *(int *)(param_1 + 8);
    if (iVar7 != 0) {
      fVar2 = param_3 - *(float *)(((iVar7 + -1) % 10 + 1) * 0x2c + param_1);
      fVar1 = *(float *)(param_1 + 0x1f0);
      puVar8 = (undefined4 *)
               CONCAT22((short)((uint)((iVar7 + -1) / 10) >> 0x10),
                        (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                        (ushort)(fVar2 == fVar1) << 0xe);
      if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) goto LAB_004d2cf3;
    }
    *(int *)(param_1 + 8) = iVar7 + 1;
    fVar1 = *(float *)(param_1 + 0x1e4);
    fVar2 = *(float *)(param_1 + 0x1e8);
    fVar3 = *(float *)(param_1 + 0x1e4);
    puVar8 = (undefined4 *)((iVar7 % 10) * 0x2c + 0xc + param_1);
    *puVar8 = local_78;
    puVar8[1] = local_74;
    puVar8[2] = local_70;
    puVar8[3] = local_88;
    puVar8[4] = local_84;
    puVar8[5] = local_80;
    puVar8[7] = (local_b8 - fVar1) / (fVar2 - fVar3);
    puVar8[8] = param_3;
    puVar8[6] = 0;
    puVar8[10] = local_7c;
    *(undefined1 *)(puVar8 + 9) = 0;
  }
LAB_004d2cf3:
  return (uint)puVar8 & 0xffffff00;
}


