
/* ==== FUN_005ac780 @ 005ac780 ==== 
 * signature: undefined FUN_005ac780(void)
 * body: 005ac780-005ad01d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005ac780(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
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
  
  fVar1 = (float)param_1[0x8c];
  FUN_0040e7d0(fVar1 * (float)param_1[0xb],fVar1 * (float)param_1[0xc],fVar1 * (float)param_1[0xd]);
  pfVar8 = (float *)*param_1;
  FUN_0040e7d0(local_30 - *pfVar8,local_2c - pfVar8[1],local_28 - pfVar8[2]);
  FUN_0040e7d0(local_3c + *param_2,local_38 + param_2[1],local_34 + param_2[2]);
  pfVar8 = (float *)(param_1 + 0x33);
  FUN_0040e7d0(local_4c * (float)param_1[0x34] - local_50 * (float)param_1[0x35],
               local_54 * (float)param_1[0x35] - local_4c * *pfVar8,
               local_50 * *pfVar8 - local_54 * (float)param_1[0x34]);
  pfVar2 = (float *)(param_1 + 0x36);
  fVar1 = -(local_30 * *pfVar2 + local_28 * (float)param_1[0x38] + local_2c * (float)param_1[0x37]);
  if (0.0 <= fVar1) {
    FUN_0040e7d0(local_4c * (float)param_1[0x31] - local_50 * (float)param_1[0x32],
                 local_54 * (float)param_1[0x32] - local_4c * (float)param_1[0x30],
                 local_50 * (float)param_1[0x30] - local_54 * (float)param_1[0x31]);
    fVar3 = local_30 * *pfVar2 + local_28 * (float)param_1[0x38] + local_2c * (float)param_1[0x37];
    if ((0.0 <= fVar3) && (fVar3 + fVar1 <= (float)param_1[0x42])) {
      pfVar8 = (float *)param_1[7];
      fVar1 = (float)param_1[0x8c];
      FUN_0040e7d0(fVar1 * *pfVar8,fVar1 * pfVar8[1],fVar1 * pfVar8[2]);
      FUN_0040e7d0(local_30 + *param_2,local_2c + param_2[1],local_28 + param_2[2]);
      param_1[0x8d] = local_24;
      param_1[0x8e] = local_20;
      param_1[0x8f] = local_1c;
      return;
    }
  }
  FUN_0040e7d0(local_3c + *param_3,local_38 + param_3[1],local_34 + param_3[2]);
  FUN_0040e7d0(local_40 * (float)param_1[0x34] - local_44 * (float)param_1[0x35],
               local_48 * (float)param_1[0x35] - local_40 * *pfVar8,
               local_44 * *pfVar8 - local_48 * (float)param_1[0x34]);
  fVar1 = -(local_24 * *pfVar2 + local_1c * (float)param_1[0x38] + local_20 * (float)param_1[0x37]);
  if (0.0 <= fVar1) {
    FUN_0040e7d0(local_40 * (float)param_1[0x31] - local_44 * (float)param_1[0x32],
                 local_48 * (float)param_1[0x32] - local_40 * (float)param_1[0x30],
                 local_44 * (float)param_1[0x30] - local_48 * (float)param_1[0x31]);
    fVar3 = local_24 * *pfVar2 + local_1c * (float)param_1[0x38] + local_20 * (float)param_1[0x37];
    if ((0.0 <= fVar3) && (fVar3 + fVar1 <= (float)param_1[0x42])) {
      pfVar8 = (float *)param_1[7];
      fVar1 = (float)param_1[0x8c];
      FUN_0040e7d0(fVar1 * *pfVar8,fVar1 * pfVar8[1],fVar1 * pfVar8[2]);
      FUN_0040e7d0(local_24 + *param_3,local_20 + param_3[1],local_1c + param_3[2]);
      param_1[0x8d] = local_30;
      param_1[0x8e] = local_2c;
      param_1[0x8f] = local_28;
      return;
    }
  }
  if ((float)param_1[0x6a] <= _DAT_00651de8) {
    if (-_DAT_00651de8 <= (float)param_1[0x6a]) {
      if (ABS(local_54 * *pfVar2 + local_4c * (float)param_1[0x38] + local_50 * (float)param_1[0x37]
             ) <= _DAT_00651de8) {
        pfVar2 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        FUN_0040e7d0(fVar1 * *pfVar2,fVar1 * pfVar2[1],fVar1 * pfVar2[2]);
        pfVar2 = (float *)*param_1;
        FUN_0040e7d0(local_c + *pfVar2,local_8 + pfVar2[1],local_4 + pfVar2[2]);
        param_1[0x8d] = local_18;
        param_1[0x8e] = local_14;
        param_1[0x8f] = local_10;
      }
    }
    else {
      fVar1 = local_54 * (float)param_1[0x5d] +
              local_4c * (float)param_1[0x5f] + local_50 * (float)param_1[0x5e];
      if (((float)param_1[0x6a] <= fVar1) && (fVar1 <= 0.0)) {
        fVar1 = fVar1 / (float)param_1[0x6a];
        FUN_0040e7d0(fVar1 * (float)param_1[0x30],fVar1 * (float)param_1[0x31],
                     fVar1 * (float)param_1[0x32]);
        fVar1 = (float)param_1[0x8c];
        pfVar8 = (float *)param_1[3];
        FUN_0040e7d0(fVar1 * *pfVar8,fVar1 * pfVar8[1],fVar1 * pfVar8[2]);
        pfVar8 = (float *)*param_1;
        FUN_0040e7d0(local_c + *pfVar8,local_8 + pfVar8[1],local_4 + pfVar8[2]);
        FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
        param_1[0x8d] = local_30;
        param_1[0x8e] = local_2c;
        param_1[0x8f] = local_28;
        return;
      }
    }
  }
  else {
    fVar1 = local_54 * (float)param_1[0x5d] +
            local_4c * (float)param_1[0x5f] + local_50 * (float)param_1[0x5e];
    if ((0.0 <= fVar1) && (fVar1 <= (float)param_1[0x6a])) {
      fVar1 = fVar1 / (float)param_1[0x6a];
      FUN_0040e7d0(fVar1 * (float)param_1[0x30],fVar1 * (float)param_1[0x31],
                   fVar1 * (float)param_1[0x32]);
      fVar1 = (float)param_1[0x8c];
      pfVar8 = (float *)param_1[3];
      FUN_0040e7d0(fVar1 * *pfVar8,fVar1 * pfVar8[1],fVar1 * pfVar8[2]);
      pfVar8 = (float *)*param_1;
      FUN_0040e7d0(local_24 + *pfVar8,local_20 + pfVar8[1],local_1c + pfVar8[2]);
      FUN_0040e7d0(local_30 + local_18,local_2c + local_14,local_28 + local_10);
      param_1[0x8d] = local_c;
      param_1[0x8e] = local_8;
      param_1[0x8f] = local_4;
      return;
    }
  }
  if ((float)param_1[0x6b] <= _DAT_00651de8) {
    if (-_DAT_00651de8 <= (float)param_1[0x6b]) {
      fVar7 = (float10)FUN_004536d0(&local_54);
      if ((float10)_DAT_00651de8 < ABS(fVar7)) {
        return;
      }
      uVar4 = FUN_004096e0(&local_c,param_1[0x8c],param_1[3]);
      pfVar8 = &local_18;
    }
    else {
      fVar7 = (float10)FUN_004536d0(&local_54);
      fVar1 = (float)fVar7;
      if (fVar1 < (float)param_1[0x6b]) {
        return;
      }
      if (0.0 < fVar1) {
        return;
      }
      uVar4 = FUN_004096e0(&local_c,fVar1 / (float)param_1[0x6b],pfVar8);
      pfVar8 = &local_18;
      uVar5 = FUN_004096e0(&local_24,param_1[0x8c],param_1[3],pfVar8,uVar4);
      FUN_00411f00(&local_30,uVar5);
    }
  }
  else {
    fVar1 = local_54 * (float)param_1[0x5d] +
            local_4c * (float)param_1[0x5f] + local_50 * (float)param_1[0x5e];
    if (fVar1 < 0.0) {
      return;
    }
    if ((float)param_1[0x6b] < fVar1) {
      return;
    }
    uVar4 = FUN_004096e0(&local_c,fVar1 / (float)param_1[0x6b],pfVar8);
    pfVar8 = &local_18;
    uVar5 = FUN_004096e0(&local_24,param_1[0x8c],param_1[3],pfVar8,uVar4);
    FUN_00411f00(&local_30,uVar5);
  }
  puVar6 = (undefined4 *)FUN_00411f00(pfVar8,uVar4);
  param_1[0x8d] = *puVar6;
  param_1[0x8e] = puVar6[1];
  param_1[0x8f] = puVar6[2];
  return;
}


