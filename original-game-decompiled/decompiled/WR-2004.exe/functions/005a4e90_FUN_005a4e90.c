
/* ==== FUN_005a4e90 @ 005a4e90 ==== 
 * signature: undefined FUN_005a4e90(void)
 * body: 005a4e90-005a575d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005a4e90(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float *pfVar9;
  undefined1 *puVar10;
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
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  fVar2 = *(float *)(param_1 + 0x230);
  FUN_004fa7b0(fVar2 * *(float *)(param_1 + 0x2c),fVar2 * *(float *)(param_1 + 0x30),
               fVar2 * *(float *)(param_1 + 0x34));
  pfVar3 = *(float **)(param_1 + 0x10);
  FUN_004fa7b0(local_3c + *pfVar3,local_38 + pfVar3[1],local_34 + pfVar3[2]);
  FUN_004fa7b0(*param_2 - local_3c,param_2[1] - local_38,param_2[2] - local_34);
  pfVar9 = (float *)(param_1 + 0x168);
  FUN_004fa7b0(local_4c * *(float *)(param_1 + 0x16c) - local_50 * *(float *)(param_1 + 0x170),
               local_54 * *(float *)(param_1 + 0x170) - local_4c * *pfVar9,
               local_50 * *pfVar9 - local_54 * *(float *)(param_1 + 0x16c));
  pfVar1 = (float *)(param_1 + 0x174);
  fVar2 = -(local_48 * *pfVar1 +
           local_40 * *(float *)(param_1 + 0x17c) + local_44 * *(float *)(param_1 + 0x178));
  if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
    FUN_004fa7b0(local_4c * *(float *)(param_1 + 0x160) - local_50 * *(float *)(param_1 + 0x164),
                 local_54 * *(float *)(param_1 + 0x164) - local_4c * *(float *)(param_1 + 0x15c),
                 local_50 * *(float *)(param_1 + 0x15c) - local_54 * *(float *)(param_1 + 0x160));
    fVar4 = local_48 * *pfVar1 +
            local_40 * *(float *)(param_1 + 0x17c) + local_44 * *(float *)(param_1 + 0x178);
    if ((!NAN(fVar4) && 0.0 < fVar4 != (fVar4 == 0.0)) &&
       (fVar2 + fVar4 < *(float *)(param_1 + 0x1a4) !=
        (fVar2 + fVar4 == *(float *)(param_1 + 0x1a4)))) {
      pfVar9 = *(float **)(param_1 + 0xc);
      fVar2 = *(float *)(param_1 + 0x230);
      FUN_004fa7b0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
      FUN_004fa7b0(local_3c + *param_2,local_38 + param_2[1],local_34 + param_2[2]);
      *(float *)(param_1 + 0x234) = local_3c;
      *(float *)(param_1 + 0x238) = local_38;
      *(float *)(param_1 + 0x23c) = local_34;
      return;
    }
  }
  FUN_004fa7b0(*param_3 - local_3c,param_3[1] - local_38,param_3[2] - local_34);
  FUN_004fa7b0(local_40 * *(float *)(param_1 + 0x16c) - local_44 * *(float *)(param_1 + 0x170),
               local_48 * *(float *)(param_1 + 0x170) - local_40 * *pfVar9,
               local_44 * *pfVar9 - local_48 * *(float *)(param_1 + 0x16c));
  fVar2 = -(local_30 * *pfVar1 +
           local_28 * *(float *)(param_1 + 0x17c) + local_2c * *(float *)(param_1 + 0x178));
  if (!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) {
    FUN_004fa7b0(local_40 * *(float *)(param_1 + 0x160) - local_44 * *(float *)(param_1 + 0x164),
                 local_48 * *(float *)(param_1 + 0x164) - local_40 * *(float *)(param_1 + 0x15c),
                 local_44 * *(float *)(param_1 + 0x15c) - local_48 * *(float *)(param_1 + 0x160));
    fVar4 = local_30 * *pfVar1 +
            local_28 * *(float *)(param_1 + 0x17c) + local_2c * *(float *)(param_1 + 0x178);
    if ((!NAN(fVar4) && 0.0 < fVar4 != (fVar4 == 0.0)) &&
       (fVar2 + fVar4 < *(float *)(param_1 + 0x1a4) !=
        (fVar2 + fVar4 == *(float *)(param_1 + 0x1a4)))) {
      pfVar9 = *(float **)(param_1 + 0xc);
      fVar2 = *(float *)(param_1 + 0x230);
      FUN_004fa7b0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
      FUN_004fa7b0(local_30 + *param_3,local_2c + param_3[1],local_28 + param_3[2]);
      *(float *)(param_1 + 0x234) = local_30;
      *(float *)(param_1 + 0x238) = local_2c;
      *(float *)(param_1 + 0x23c) = local_28;
      return;
    }
  }
  if (*(float *)(param_1 + 0x10c) <= _DAT_006437d4) {
    if (-_DAT_006437d4 <= *(float *)(param_1 + 0x10c)) {
      fVar2 = ABS(local_54 * *pfVar1 +
                  local_4c * *(float *)(param_1 + 0x17c) + local_50 * *(float *)(param_1 + 0x178));
      if (fVar2 < _DAT_006437d4 != (fVar2 == _DAT_006437d4)) {
        pfVar1 = *(float **)(param_1 + 0x1c);
        fVar2 = *(float *)(param_1 + 0x230);
        FUN_004fa7b0(fVar2 * *pfVar1,fVar2 * pfVar1[1],fVar2 * pfVar1[2]);
        FUN_004fa7b0(local_24 + *pfVar3,local_20 + pfVar3[1],local_1c + pfVar3[2]);
        *(float *)(param_1 + 0x234) = local_24;
        *(float *)(param_1 + 0x238) = local_20;
        *(float *)(param_1 + 0x23c) = local_1c;
      }
    }
    else {
      fVar2 = local_54 * *(float *)(param_1 + 0xd8) +
              local_4c * *(float *)(param_1 + 0xe0) + local_50 * *(float *)(param_1 + 0xdc);
      if ((*(float *)(param_1 + 0x10c) < fVar2 != (*(float *)(param_1 + 0x10c) == fVar2)) &&
         (fVar2 < 0.0 != (fVar2 == 0.0))) {
        fVar2 = fVar2 / *(float *)(param_1 + 0x10c);
        FUN_004fa7b0(fVar2 * *(float *)(param_1 + 0x15c),fVar2 * *(float *)(param_1 + 0x160),
                     fVar2 * *(float *)(param_1 + 0x164));
        pfVar9 = *(float **)(param_1 + 0x1c);
        fVar2 = *(float *)(param_1 + 0x230);
        FUN_004fa7b0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
        FUN_004fa7b0(local_24 + *pfVar3,local_20 + pfVar3[1],local_1c + pfVar3[2]);
        local_28 = local_28 + local_1c;
        local_2c = local_2c + local_20;
        local_30 = local_30 + local_24;
        goto LAB_005a54c2;
      }
    }
  }
  else {
    fVar2 = local_54 * *(float *)(param_1 + 0xd8) +
            local_4c * *(float *)(param_1 + 0xe0) + local_50 * *(float *)(param_1 + 0xdc);
    if ((!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) &&
       (fVar2 < *(float *)(param_1 + 0x10c) != (fVar2 == *(float *)(param_1 + 0x10c)))) {
      fVar2 = fVar2 / *(float *)(param_1 + 0x10c);
      FUN_004fa7b0(fVar2 * *(float *)(param_1 + 0x15c),fVar2 * *(float *)(param_1 + 0x160),
                   fVar2 * *(float *)(param_1 + 0x164));
      pfVar9 = *(float **)(param_1 + 0x1c);
      fVar2 = *(float *)(param_1 + 0x230);
      FUN_004fa7b0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
      FUN_004fa7b0(local_30 + *pfVar3,local_2c + pfVar3[1],local_28 + pfVar3[2]);
      local_28 = local_1c + local_28;
      local_2c = local_20 + local_2c;
      local_30 = local_24 + local_30;
LAB_005a54c2:
      FUN_004fa7b0(local_30,local_2c,local_28);
      *(float *)(param_1 + 0x234) = local_24;
      *(float *)(param_1 + 0x238) = local_20;
      *(float *)(param_1 + 0x23c) = local_1c;
      return;
    }
  }
  if (*(float *)(param_1 + 0x110) <= _DAT_006437d4) {
    if (-_DAT_006437d4 <= *(float *)(param_1 + 0x110)) {
      fVar8 = (float10)FUN_00451ed0(&local_54);
      if (ABS(fVar8) < (float10)_DAT_006437d4 == (ABS(fVar8) == (float10)_DAT_006437d4)) {
        return;
      }
      uVar5 = FUN_004095a0(local_c,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x1c))
      ;
      puVar10 = local_18;
    }
    else {
      fVar8 = (float10)FUN_00451ed0(&local_54);
      fVar2 = (float)fVar8;
      if (*(float *)(param_1 + 0x110) < fVar2 == (*(float *)(param_1 + 0x110) == fVar2)) {
        return;
      }
      if (fVar2 < 0.0 == (fVar2 == 0.0)) {
        return;
      }
      uVar5 = FUN_004095a0(local_c,fVar2 / *(float *)(param_1 + 0x110),pfVar9);
      puVar10 = local_18;
      uVar6 = FUN_004095a0(&local_24,*(undefined4 *)(param_1 + 0x230),
                           *(undefined4 *)(param_1 + 0x1c),puVar10,uVar5);
      FUN_00411d90(&local_30,uVar6);
    }
    puVar7 = (undefined4 *)FUN_00411d90(puVar10,uVar5);
    *(undefined4 *)(param_1 + 0x234) = *puVar7;
    *(undefined4 *)(param_1 + 0x238) = puVar7[1];
    *(undefined4 *)(param_1 + 0x23c) = puVar7[2];
  }
  else {
    fVar2 = local_54 * *(float *)(param_1 + 0xd8) +
            local_4c * *(float *)(param_1 + 0xe0) + local_50 * *(float *)(param_1 + 0xdc);
    if ((!NAN(fVar2) && 0.0 < fVar2 != (fVar2 == 0.0)) &&
       (fVar2 < *(float *)(param_1 + 0x110) != (fVar2 == *(float *)(param_1 + 0x110)))) {
      uVar5 = FUN_004095a0(&local_24,fVar2 / *(float *)(param_1 + 0x110),pfVar9);
      pfVar9 = &local_30;
      uVar6 = FUN_004095a0(local_18,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x1c)
                           ,pfVar9,uVar5);
      FUN_00411d90(local_c,uVar6);
      puVar7 = (undefined4 *)FUN_00411d90(pfVar9,uVar5);
      *(undefined4 *)(param_1 + 0x234) = *puVar7;
      *(undefined4 *)(param_1 + 0x238) = puVar7[1];
      *(undefined4 *)(param_1 + 0x23c) = puVar7[2];
      return;
    }
  }
  return;
}


