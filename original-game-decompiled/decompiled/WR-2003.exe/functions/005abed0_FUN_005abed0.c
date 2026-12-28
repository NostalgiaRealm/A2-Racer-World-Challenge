
/* ==== FUN_005abed0 @ 005abed0 ==== 
 * signature: undefined FUN_005abed0(void)
 * body: 005abed0-005ac774
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005abed0(int param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float *pfVar8;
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
  
  fVar2 = *(float *)(param_1 + 0x230);
  FUN_0040e7d0(fVar2 * *(float *)(param_1 + 0x2c),fVar2 * *(float *)(param_1 + 0x30),
               fVar2 * *(float *)(param_1 + 0x34));
  pfVar8 = *(float **)(param_1 + 0x10);
  FUN_0040e7d0(local_30 + *pfVar8,local_2c + pfVar8[1],local_28 + pfVar8[2]);
  FUN_0040e7d0(*param_2 - local_3c,param_2[1] - local_38,param_2[2] - local_34);
  pfVar8 = (float *)(param_1 + 0x168);
  FUN_0040e7d0(local_4c * *(float *)(param_1 + 0x16c) - local_50 * *(float *)(param_1 + 0x170),
               local_54 * *(float *)(param_1 + 0x170) - local_4c * *pfVar8,
               local_50 * *pfVar8 - local_54 * *(float *)(param_1 + 0x16c));
  pfVar1 = (float *)(param_1 + 0x174);
  fVar2 = -(local_30 * *pfVar1 +
           local_28 * *(float *)(param_1 + 0x17c) + local_2c * *(float *)(param_1 + 0x178));
  if (0.0 <= fVar2) {
    FUN_0040e7d0(local_4c * *(float *)(param_1 + 0x160) - local_50 * *(float *)(param_1 + 0x164),
                 local_54 * *(float *)(param_1 + 0x164) - local_4c * *(float *)(param_1 + 0x15c),
                 local_50 * *(float *)(param_1 + 0x15c) - local_54 * *(float *)(param_1 + 0x160));
    fVar3 = local_30 * *pfVar1 +
            local_28 * *(float *)(param_1 + 0x17c) + local_2c * *(float *)(param_1 + 0x178);
    if ((0.0 <= fVar3) && (fVar3 + fVar2 <= *(float *)(param_1 + 0x1a4))) {
      pfVar8 = *(float **)(param_1 + 0xc);
      fVar2 = *(float *)(param_1 + 0x230);
      FUN_0040e7d0(fVar2 * *pfVar8,fVar2 * pfVar8[1],fVar2 * pfVar8[2]);
      FUN_0040e7d0(local_30 + *param_2,local_2c + param_2[1],local_28 + param_2[2]);
      *(float *)(param_1 + 0x234) = local_24;
      *(float *)(param_1 + 0x238) = local_20;
      *(float *)(param_1 + 0x23c) = local_1c;
      return;
    }
  }
  FUN_0040e7d0(*param_3 - local_3c,param_3[1] - local_38,param_3[2] - local_34);
  FUN_0040e7d0(local_40 * *(float *)(param_1 + 0x16c) - local_44 * *(float *)(param_1 + 0x170),
               local_48 * *(float *)(param_1 + 0x170) - local_40 * *pfVar8,
               local_44 * *pfVar8 - local_48 * *(float *)(param_1 + 0x16c));
  fVar2 = -(local_24 * *pfVar1 +
           local_1c * *(float *)(param_1 + 0x17c) + local_20 * *(float *)(param_1 + 0x178));
  if (0.0 <= fVar2) {
    FUN_0040e7d0(local_40 * *(float *)(param_1 + 0x160) - local_44 * *(float *)(param_1 + 0x164),
                 local_48 * *(float *)(param_1 + 0x164) - local_40 * *(float *)(param_1 + 0x15c),
                 local_44 * *(float *)(param_1 + 0x15c) - local_48 * *(float *)(param_1 + 0x160));
    fVar3 = local_24 * *pfVar1 +
            local_1c * *(float *)(param_1 + 0x17c) + local_20 * *(float *)(param_1 + 0x178);
    if ((0.0 <= fVar3) && (fVar3 + fVar2 <= *(float *)(param_1 + 0x1a4))) {
      pfVar8 = *(float **)(param_1 + 0xc);
      fVar2 = *(float *)(param_1 + 0x230);
      FUN_0040e7d0(fVar2 * *pfVar8,fVar2 * pfVar8[1],fVar2 * pfVar8[2]);
      FUN_0040e7d0(local_24 + *param_3,local_20 + param_3[1],local_1c + param_3[2]);
      *(float *)(param_1 + 0x234) = local_30;
      *(float *)(param_1 + 0x238) = local_2c;
      *(float *)(param_1 + 0x23c) = local_28;
      return;
    }
  }
  if (*(float *)(param_1 + 0x10c) <= _DAT_00651de8) {
    if (-_DAT_00651de8 <= *(float *)(param_1 + 0x10c)) {
      if (ABS(local_54 * *pfVar1 +
              local_4c * *(float *)(param_1 + 0x17c) + local_50 * *(float *)(param_1 + 0x178)) <=
          _DAT_00651de8) {
        pfVar1 = *(float **)(param_1 + 0x1c);
        fVar2 = *(float *)(param_1 + 0x230);
        FUN_0040e7d0(fVar2 * *pfVar1,fVar2 * pfVar1[1],fVar2 * pfVar1[2]);
        pfVar1 = *(float **)(param_1 + 0x10);
        FUN_0040e7d0(local_c + *pfVar1,local_8 + pfVar1[1],local_4 + pfVar1[2]);
        *(float *)(param_1 + 0x234) = local_18;
        *(float *)(param_1 + 0x238) = local_14;
        *(float *)(param_1 + 0x23c) = local_10;
      }
    }
    else {
      fVar2 = local_54 * *(float *)(param_1 + 0xd8) +
              local_4c * *(float *)(param_1 + 0xe0) + local_50 * *(float *)(param_1 + 0xdc);
      if ((*(float *)(param_1 + 0x10c) <= fVar2) && (fVar2 <= 0.0)) {
        fVar2 = fVar2 / *(float *)(param_1 + 0x10c);
        FUN_0040e7d0(fVar2 * *(float *)(param_1 + 0x15c),fVar2 * *(float *)(param_1 + 0x160),
                     fVar2 * *(float *)(param_1 + 0x164));
        fVar2 = *(float *)(param_1 + 0x230);
        pfVar8 = *(float **)(param_1 + 0x1c);
        FUN_0040e7d0(fVar2 * *pfVar8,fVar2 * pfVar8[1],fVar2 * pfVar8[2]);
        pfVar8 = *(float **)(param_1 + 0x10);
        FUN_0040e7d0(local_c + *pfVar8,local_8 + pfVar8[1],local_4 + pfVar8[2]);
        FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
        *(float *)(param_1 + 0x234) = local_30;
        *(float *)(param_1 + 0x238) = local_2c;
        *(float *)(param_1 + 0x23c) = local_28;
        return;
      }
    }
  }
  else {
    fVar2 = local_54 * *(float *)(param_1 + 0xd8) +
            local_4c * *(float *)(param_1 + 0xe0) + local_50 * *(float *)(param_1 + 0xdc);
    if ((0.0 <= fVar2) && (fVar2 <= *(float *)(param_1 + 0x10c))) {
      fVar2 = fVar2 / *(float *)(param_1 + 0x10c);
      FUN_0040e7d0(fVar2 * *(float *)(param_1 + 0x15c),fVar2 * *(float *)(param_1 + 0x160),
                   fVar2 * *(float *)(param_1 + 0x164));
      fVar2 = *(float *)(param_1 + 0x230);
      pfVar8 = *(float **)(param_1 + 0x1c);
      FUN_0040e7d0(fVar2 * *pfVar8,fVar2 * pfVar8[1],fVar2 * pfVar8[2]);
      pfVar8 = *(float **)(param_1 + 0x10);
      FUN_0040e7d0(local_24 + *pfVar8,local_20 + pfVar8[1],local_1c + pfVar8[2]);
      FUN_0040e7d0(local_30 + local_18,local_2c + local_14,local_28 + local_10);
      *(float *)(param_1 + 0x234) = local_c;
      *(float *)(param_1 + 0x238) = local_8;
      *(float *)(param_1 + 0x23c) = local_4;
      return;
    }
  }
  if (*(float *)(param_1 + 0x110) <= _DAT_00651de8) {
    if (-_DAT_00651de8 <= *(float *)(param_1 + 0x110)) {
      fVar7 = (float10)FUN_004536d0(&local_54);
      if ((float10)_DAT_00651de8 < ABS(fVar7)) {
        return;
      }
      uVar4 = FUN_004096e0(&local_c,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x1c)
                          );
      pfVar8 = &local_18;
    }
    else {
      fVar7 = (float10)FUN_004536d0(&local_54);
      fVar2 = (float)fVar7;
      if (fVar2 < *(float *)(param_1 + 0x110)) {
        return;
      }
      if (0.0 < fVar2) {
        return;
      }
      uVar4 = FUN_004096e0(&local_c,fVar2 / *(float *)(param_1 + 0x110),pfVar8);
      pfVar8 = &local_18;
      uVar5 = FUN_004096e0(&local_24,*(undefined4 *)(param_1 + 0x230),
                           *(undefined4 *)(param_1 + 0x1c),pfVar8,uVar4);
      FUN_00411f00(&local_30,uVar5);
    }
  }
  else {
    fVar2 = local_54 * *(float *)(param_1 + 0xd8) +
            local_4c * *(float *)(param_1 + 0xe0) + local_50 * *(float *)(param_1 + 0xdc);
    if (fVar2 < 0.0) {
      return;
    }
    if (*(float *)(param_1 + 0x110) < fVar2) {
      return;
    }
    uVar4 = FUN_004096e0(&local_c,fVar2 / *(float *)(param_1 + 0x110),pfVar8);
    pfVar8 = &local_18;
    uVar5 = FUN_004096e0(&local_24,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x1c),
                         pfVar8,uVar4);
    FUN_00411f00(&local_30,uVar5);
  }
  puVar6 = (undefined4 *)FUN_00411f00(pfVar8,uVar4);
  *(undefined4 *)(param_1 + 0x234) = *puVar6;
  *(undefined4 *)(param_1 + 0x238) = puVar6[1];
  *(undefined4 *)(param_1 + 0x23c) = puVar6[2];
  return;
}


