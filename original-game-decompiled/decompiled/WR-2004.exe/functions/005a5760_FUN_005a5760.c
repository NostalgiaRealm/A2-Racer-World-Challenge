
/* ==== FUN_005a5760 @ 005a5760 ==== 
 * signature: undefined FUN_005a5760(void)
 * body: 005a5760-005a602c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005a5760(undefined4 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float *pfVar2;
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
  
  fVar1 = (float)param_1[0x8c];
  FUN_004fa7b0(fVar1 * (float)param_1[0xb],fVar1 * (float)param_1[0xc],fVar1 * (float)param_1[0xd]);
  pfVar2 = (float *)*param_1;
  FUN_004fa7b0(local_3c - *pfVar2,local_38 - pfVar2[1],local_34 - pfVar2[2]);
  FUN_004fa7b0(local_3c + *param_2,local_38 + param_2[1],local_34 + param_2[2]);
  pfVar9 = (float *)(param_1 + 0x33);
  FUN_004fa7b0(local_4c * (float)param_1[0x34] - local_50 * (float)param_1[0x35],
               local_54 * (float)param_1[0x35] - local_4c * *pfVar9,
               local_50 * *pfVar9 - local_54 * (float)param_1[0x34]);
  pfVar3 = (float *)(param_1 + 0x36);
  fVar1 = -(local_48 * *pfVar3 + local_40 * (float)param_1[0x38] + local_44 * (float)param_1[0x37]);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    FUN_004fa7b0(local_4c * (float)param_1[0x31] - local_50 * (float)param_1[0x32],
                 local_54 * (float)param_1[0x32] - local_4c * (float)param_1[0x30],
                 local_50 * (float)param_1[0x30] - local_54 * (float)param_1[0x31]);
    fVar4 = local_48 * *pfVar3 + local_40 * (float)param_1[0x38] + local_44 * (float)param_1[0x37];
    if ((!NAN(fVar4) && 0.0 < fVar4 != (fVar4 == 0.0)) &&
       (fVar1 + fVar4 < (float)param_1[0x42] != (fVar1 + fVar4 == (float)param_1[0x42]))) {
      pfVar9 = (float *)param_1[7];
      fVar1 = (float)param_1[0x8c];
      FUN_004fa7b0(fVar1 * *pfVar9,fVar1 * pfVar9[1],fVar1 * pfVar9[2]);
      FUN_004fa7b0(local_3c + *param_2,local_38 + param_2[1],local_34 + param_2[2]);
      param_1[0x8d] = local_3c;
      param_1[0x8e] = local_38;
      param_1[0x8f] = local_34;
      return;
    }
  }
  FUN_004fa7b0(local_3c + *param_3,local_38 + param_3[1],local_34 + param_3[2]);
  FUN_004fa7b0(local_40 * (float)param_1[0x34] - local_44 * (float)param_1[0x35],
               local_48 * (float)param_1[0x35] - local_40 * *pfVar9,
               local_44 * *pfVar9 - local_48 * (float)param_1[0x34]);
  fVar1 = -(local_30 * *pfVar3 + local_28 * (float)param_1[0x38] + local_2c * (float)param_1[0x37]);
  if (!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) {
    FUN_004fa7b0(local_40 * (float)param_1[0x31] - local_44 * (float)param_1[0x32],
                 local_48 * (float)param_1[0x32] - local_40 * (float)param_1[0x30],
                 local_44 * (float)param_1[0x30] - local_48 * (float)param_1[0x31]);
    fVar4 = local_30 * *pfVar3 + local_28 * (float)param_1[0x38] + local_2c * (float)param_1[0x37];
    if ((!NAN(fVar4) && 0.0 < fVar4 != (fVar4 == 0.0)) &&
       (fVar1 + fVar4 < (float)param_1[0x42] != (fVar1 + fVar4 == (float)param_1[0x42]))) {
      pfVar9 = (float *)param_1[7];
      fVar1 = (float)param_1[0x8c];
      FUN_004fa7b0(fVar1 * *pfVar9,fVar1 * pfVar9[1],fVar1 * pfVar9[2]);
      FUN_004fa7b0(local_30 + *param_3,local_2c + param_3[1],local_28 + param_3[2]);
      param_1[0x8d] = local_30;
      param_1[0x8e] = local_2c;
      param_1[0x8f] = local_28;
      return;
    }
  }
  if ((float)param_1[0x6a] <= _DAT_006437d4) {
    if (-_DAT_006437d4 <= (float)param_1[0x6a]) {
      fVar1 = ABS(local_54 * *pfVar3 +
                  local_4c * (float)param_1[0x38] + local_50 * (float)param_1[0x37]);
      if (fVar1 < _DAT_006437d4 != (fVar1 == _DAT_006437d4)) {
        pfVar3 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        FUN_004fa7b0(fVar1 * *pfVar3,fVar1 * pfVar3[1],fVar1 * pfVar3[2]);
        FUN_004fa7b0(local_24 + *pfVar2,local_20 + pfVar2[1],local_1c + pfVar2[2]);
        param_1[0x8d] = local_24;
        param_1[0x8e] = local_20;
        param_1[0x8f] = local_1c;
      }
    }
    else {
      fVar1 = local_54 * (float)param_1[0x5d] +
              local_4c * (float)param_1[0x5f] + local_50 * (float)param_1[0x5e];
      if (((float)param_1[0x6a] < fVar1 != ((float)param_1[0x6a] == fVar1)) &&
         (fVar1 < 0.0 != (fVar1 == 0.0))) {
        fVar1 = fVar1 / (float)param_1[0x6a];
        FUN_004fa7b0(fVar1 * (float)param_1[0x30],fVar1 * (float)param_1[0x31],
                     fVar1 * (float)param_1[0x32]);
        pfVar9 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        FUN_004fa7b0(fVar1 * *pfVar9,fVar1 * pfVar9[1],fVar1 * pfVar9[2]);
        FUN_004fa7b0(local_24 + *pfVar2,local_20 + pfVar2[1],local_1c + pfVar2[2]);
        local_28 = local_28 + local_1c;
        local_2c = local_2c + local_20;
        local_30 = local_30 + local_24;
        goto LAB_005a5d91;
      }
    }
  }
  else {
    fVar1 = local_54 * (float)param_1[0x5d] +
            local_4c * (float)param_1[0x5f] + local_50 * (float)param_1[0x5e];
    if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
       (fVar1 < (float)param_1[0x6a] != (fVar1 == (float)param_1[0x6a]))) {
      fVar1 = fVar1 / (float)param_1[0x6a];
      FUN_004fa7b0(fVar1 * (float)param_1[0x30],fVar1 * (float)param_1[0x31],
                   fVar1 * (float)param_1[0x32]);
      pfVar9 = (float *)param_1[3];
      fVar1 = (float)param_1[0x8c];
      FUN_004fa7b0(fVar1 * *pfVar9,fVar1 * pfVar9[1],fVar1 * pfVar9[2]);
      FUN_004fa7b0(local_30 + *pfVar2,local_2c + pfVar2[1],local_28 + pfVar2[2]);
      local_28 = local_1c + local_28;
      local_2c = local_20 + local_2c;
      local_30 = local_24 + local_30;
LAB_005a5d91:
      FUN_004fa7b0(local_30,local_2c,local_28);
      param_1[0x8d] = local_24;
      param_1[0x8e] = local_20;
      param_1[0x8f] = local_1c;
      return;
    }
  }
  if ((float)param_1[0x6b] <= _DAT_006437d4) {
    if (-_DAT_006437d4 <= (float)param_1[0x6b]) {
      fVar8 = (float10)FUN_00451ed0(&local_54);
      if (ABS(fVar8) < (float10)_DAT_006437d4 == (ABS(fVar8) == (float10)_DAT_006437d4)) {
        return;
      }
      uVar5 = FUN_004095a0(local_c,param_1[0x8c],param_1[3]);
      puVar10 = local_18;
    }
    else {
      fVar8 = (float10)FUN_00451ed0(&local_54);
      fVar1 = (float)fVar8;
      if ((float)param_1[0x6b] < fVar1 == ((float)param_1[0x6b] == fVar1)) {
        return;
      }
      if (fVar1 < 0.0 == (fVar1 == 0.0)) {
        return;
      }
      uVar5 = FUN_004095a0(local_c,fVar1 / (float)param_1[0x6b],pfVar9);
      puVar10 = local_18;
      uVar6 = FUN_004095a0(&local_24,param_1[0x8c],param_1[3],puVar10,uVar5);
      FUN_00411d90(&local_30,uVar6);
    }
    puVar7 = (undefined4 *)FUN_00411d90(puVar10,uVar5);
    param_1[0x8d] = *puVar7;
    param_1[0x8e] = puVar7[1];
    param_1[0x8f] = puVar7[2];
  }
  else {
    fVar1 = local_54 * (float)param_1[0x5d] +
            local_4c * (float)param_1[0x5f] + local_50 * (float)param_1[0x5e];
    if ((!NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0)) &&
       (fVar1 < (float)param_1[0x6b] != (fVar1 == (float)param_1[0x6b]))) {
      uVar5 = FUN_004095a0(&local_24,fVar1 / (float)param_1[0x6b],pfVar9);
      pfVar9 = &local_30;
      uVar6 = FUN_004095a0(local_18,param_1[0x8c],param_1[3],pfVar9,uVar5);
      FUN_00411d90(local_c,uVar6);
      puVar7 = (undefined4 *)FUN_00411d90(pfVar9,uVar5);
      param_1[0x8d] = *puVar7;
      param_1[0x8e] = puVar7[1];
      param_1[0x8f] = puVar7[2];
      return;
    }
  }
  return;
}


