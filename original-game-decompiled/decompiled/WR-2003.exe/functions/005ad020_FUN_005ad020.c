
/* ==== FUN_005ad020 @ 005ad020 ==== 
 * signature: undefined FUN_005ad020(void)
 * body: 005ad020-005ae661
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005ad020(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  float *pfVar13;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = -((float)param_1[0x4c] * (float)param_1[0x8c] + (float)param_1[0x49]);
  fVar2 = (float)param_1[0x4b] * (float)param_1[0x8c] + (float)param_1[0x48];
  if (((0.0 <= fVar1) && (0.0 <= fVar2)) && (fVar2 + fVar1 <= (float)param_1[0x42])) {
    pfVar9 = (float *)param_1[7];
    fVar1 = (float)param_1[0x8c];
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    pfVar13 = (float *)param_1[4];
    fVar4 = pfVar13[1];
    fVar5 = pfVar13[2];
    param_1[0x8d] = fVar1 * *pfVar9 + *pfVar13;
    param_1[0x8e] = fVar1 * fVar2 + fVar4;
    param_1[0x8f] = fVar1 * fVar3 + fVar5;
    return;
  }
  fVar3 = (float)param_1[0x4e];
  fVar4 = -(float)param_1[0x51];
  fVar5 = fVar4 + fVar1;
  if (((0.0 <= fVar5) && (0.0 <= fVar3 + fVar2)) && (fVar3 + fVar2 + fVar5 <= (float)param_1[0x42]))
  {
    pfVar9 = (float *)param_1[7];
    fVar1 = (float)param_1[0x8c];
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    pfVar13 = (float *)param_1[5];
    fVar4 = pfVar13[1];
    fVar5 = pfVar13[2];
    param_1[0x8d] = fVar1 * *pfVar9 + *pfVar13;
    param_1[0x8e] = fVar1 * fVar2 + fVar4;
    param_1[0x8f] = fVar1 * fVar3 + fVar5;
    return;
  }
  fVar6 = (float)param_1[0x4f];
  fVar7 = -(float)param_1[0x52];
  fVar8 = fVar7 + fVar1;
  if (((0.0 <= fVar8) && (0.0 <= fVar6 + fVar2)) && (fVar6 + fVar2 + fVar8 <= (float)param_1[0x42]))
  {
    pfVar9 = (float *)param_1[7];
    fVar1 = (float)param_1[0x8c];
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    pfVar13 = (float *)param_1[6];
    fVar4 = pfVar13[1];
    fVar5 = pfVar13[2];
    param_1[0x8d] = fVar1 * *pfVar9 + *pfVar13;
    param_1[0x8e] = fVar1 * fVar2 + fVar4;
    param_1[0x8f] = fVar1 * fVar3 + fVar5;
    return;
  }
  if (fVar3 <= 0.0) {
    if (0.0 <= fVar3) {
      if (ABS(fVar2) <= _DAT_00651de8) {
        if (fVar4 <= 0.0) {
          if ((fVar4 < 0.0) && ((float)param_1[0x42] < fVar1)) goto LAB_005ad4c4;
        }
        else if (fVar1 < 0.0) goto LAB_005ad4c4;
        fVar5 = fVar1;
LAB_005ad4c4:
        fVar5 = fVar5 / (float)param_1[0x42];
        pfVar9 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        pfVar13 = (float *)*param_1;
        fVar4 = pfVar13[1];
        fVar6 = pfVar13[2];
        param_1[0x8d] = fVar5 * (float)param_1[0x30] + *pfVar13 + fVar1 * *pfVar9;
        param_1[0x8e] = fVar5 * (float)param_1[0x31] + fVar4 + fVar1 * fVar2;
        param_1[0x8f] = fVar5 * (float)param_1[0x32] + fVar6 + fVar1 * fVar3;
        return;
      }
    }
    else {
      fVar5 = fVar3 * fVar1 - fVar4 * fVar2;
      if ((fVar5 <= 0.0) && (fVar3 * (float)param_1[0x42] <= fVar5)) {
        fVar5 = fVar5 / (fVar3 * (float)param_1[0x42]);
        pfVar9 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        pfVar13 = (float *)*param_1;
        fVar4 = pfVar13[1];
        fVar6 = pfVar13[2];
        param_1[0x8d] = fVar5 * (float)param_1[0x30] + *pfVar13 + fVar1 * *pfVar9;
        param_1[0x8e] = fVar5 * (float)param_1[0x31] + fVar4 + fVar1 * fVar2;
        param_1[0x8f] = fVar5 * (float)param_1[0x32] + fVar6 + fVar1 * fVar3;
        return;
      }
    }
  }
  else {
    fVar5 = fVar3 * fVar1 - fVar4 * fVar2;
    if ((0.0 <= fVar5) && (fVar5 <= fVar3 * (float)param_1[0x42])) {
      fVar5 = fVar5 / (fVar3 * (float)param_1[0x42]);
      pfVar9 = (float *)param_1[3];
      fVar1 = (float)param_1[0x8c];
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      pfVar13 = (float *)*param_1;
      fVar4 = pfVar13[1];
      fVar6 = pfVar13[2];
      param_1[0x8d] = fVar5 * (float)param_1[0x30] + *pfVar13 + fVar1 * *pfVar9;
      param_1[0x8e] = fVar5 * (float)param_1[0x31] + fVar4 + fVar1 * fVar2;
      param_1[0x8f] = fVar5 * (float)param_1[0x32] + fVar6 + fVar1 * fVar3;
      return;
    }
  }
  if (fVar4 <= 0.0) {
    if (0.0 <= fVar4) {
      if (ABS(fVar1) <= _DAT_00651de8) {
        if (fVar3 <= 0.0) {
          if ((fVar3 < 0.0) && ((float)param_1[0x42] < fVar2)) {
            fVar2 = fVar3 + fVar2;
          }
        }
        else if (fVar2 < 0.0) {
          fVar2 = fVar3 + fVar2;
        }
        fVar2 = fVar2 / (float)param_1[0x42];
        pfVar9 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        fVar3 = pfVar9[1];
        fVar4 = pfVar9[2];
        pfVar13 = (float *)*param_1;
        fVar5 = pfVar13[1];
        fVar6 = pfVar13[2];
        param_1[0x8d] = fVar2 * (float)param_1[0x30] + *pfVar13 + fVar1 * *pfVar9;
        param_1[0x8e] = fVar2 * (float)param_1[0x31] + fVar5 + fVar1 * fVar3;
        param_1[0x8f] = fVar2 * (float)param_1[0x32] + fVar6 + fVar1 * fVar4;
        return;
      }
    }
    else {
      fVar5 = fVar4 * fVar2 - fVar3 * fVar1;
      if ((fVar5 <= 0.0) && (fVar4 * (float)param_1[0x42] <= fVar5)) {
        fVar5 = fVar5 / (fVar4 * (float)param_1[0x42]);
        pfVar9 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        pfVar13 = (float *)*param_1;
        fVar4 = pfVar13[1];
        fVar6 = pfVar13[2];
        param_1[0x8d] = fVar5 * (float)param_1[0x33] + *pfVar13 + fVar1 * *pfVar9;
        param_1[0x8e] = fVar5 * (float)param_1[0x34] + fVar4 + fVar1 * fVar2;
        param_1[0x8f] = fVar5 * (float)param_1[0x35] + fVar6 + fVar1 * fVar3;
        return;
      }
    }
  }
  else {
    fVar5 = fVar4 * fVar2 - fVar3 * fVar1;
    if ((0.0 <= fVar5) && (fVar5 <= fVar4 * (float)param_1[0x42])) {
      fVar5 = fVar5 / (fVar4 * (float)param_1[0x42]);
      pfVar9 = (float *)param_1[3];
      fVar1 = (float)param_1[0x8c];
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      pfVar13 = (float *)*param_1;
      fVar4 = pfVar13[1];
      fVar6 = pfVar13[2];
      param_1[0x8d] = fVar5 * (float)param_1[0x33] + *pfVar13 + fVar1 * *pfVar9;
      param_1[0x8e] = fVar5 * (float)param_1[0x34] + fVar4 + fVar1 * fVar2;
      param_1[0x8f] = fVar5 * (float)param_1[0x35] + fVar6 + fVar1 * fVar3;
      return;
    }
  }
  if (fVar6 <= 0.0) {
    if (0.0 <= fVar6) {
      if (ABS(fVar2) <= _DAT_00651de8) {
        if (fVar7 <= 0.0) {
          if ((fVar7 < 0.0) && ((float)param_1[0x42] < fVar1)) goto LAB_005adac1;
        }
        else if (fVar1 < 0.0) goto LAB_005adac1;
        fVar8 = fVar1;
LAB_005adac1:
        fVar8 = fVar8 / (float)param_1[0x42];
        pfVar9 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        FUN_0040e7d0(fVar1 * *pfVar9,fVar1 * pfVar9[1],fVar1 * pfVar9[2]);
        FUN_0040e7d0(fVar8 * (float)param_1[0x30],fVar8 * (float)param_1[0x31],
                     fVar8 * (float)param_1[0x32]);
        pfVar9 = (float *)*param_1;
        FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],local_4 + pfVar9[2]);
        FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
        param_1[0x8d] = local_30;
        param_1[0x8e] = local_2c;
        param_1[0x8f] = local_28;
        return;
      }
    }
    else {
      fVar5 = fVar6 * fVar1 - fVar7 * fVar2;
      if ((fVar5 <= 0.0) && (fVar6 * (float)param_1[0x42] <= fVar5)) {
        fVar5 = fVar5 / (fVar6 * (float)param_1[0x42]);
        pfVar9 = (float *)param_1[3];
        local_1c = (float)param_1[0x8c];
        local_24 = local_1c * *pfVar9;
        local_20 = local_1c * pfVar9[1];
        local_1c = local_1c * pfVar9[2];
        pfVar9 = (float *)*param_1;
        local_c = fVar5 * (float)param_1[0x30];
        local_8 = fVar5 * (float)param_1[0x31];
        FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],fVar5 * (float)param_1[0x32] + pfVar9[2])
        ;
        FUN_0040e7d0(local_c + local_24,local_8 + local_20,local_4 + local_1c);
        param_1[0x8d] = local_18;
        param_1[0x8e] = local_14;
        param_1[0x8f] = local_10;
        return;
      }
    }
  }
  else {
    fVar5 = fVar6 * fVar1 - fVar7 * fVar2;
    if ((0.0 <= fVar5) && (fVar5 <= fVar6 * (float)param_1[0x42])) {
      fVar5 = fVar5 / (fVar6 * (float)param_1[0x42]);
      pfVar9 = (float *)param_1[3];
      fVar1 = (float)param_1[0x8c];
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[2];
      pfVar13 = (float *)*param_1;
      fVar4 = pfVar13[1];
      fVar6 = pfVar13[2];
      param_1[0x8d] = fVar5 * (float)param_1[0x30] + *pfVar13 + fVar1 * *pfVar9;
      param_1[0x8e] = fVar5 * (float)param_1[0x31] + fVar4 + fVar1 * fVar2;
      param_1[0x8f] = fVar5 * (float)param_1[0x32] + fVar6 + fVar1 * fVar3;
      return;
    }
  }
  if (fVar7 <= 0.0) {
    if (0.0 <= fVar7) {
      if (ABS(fVar1) <= _DAT_00651de8) {
        if (fVar6 <= 0.0) {
          if ((fVar6 < 0.0) && ((float)param_1[0x42] < fVar2)) {
            fVar2 = fVar6 + fVar2;
          }
        }
        else if (fVar2 < 0.0) {
          fVar2 = fVar6 + fVar2;
        }
        fVar2 = fVar2 / (float)param_1[0x42];
        pfVar9 = (float *)param_1[3];
        fVar1 = (float)param_1[0x8c];
        FUN_0040e7d0(fVar1 * *pfVar9,fVar1 * pfVar9[1],fVar1 * pfVar9[2]);
        FUN_0040e7d0(fVar2 * (float)param_1[0x30],fVar2 * (float)param_1[0x31],
                     fVar2 * (float)param_1[0x32]);
        pfVar9 = (float *)*param_1;
        FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],local_4 + pfVar9[2]);
        FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
        param_1[0x8d] = local_30;
        param_1[0x8e] = local_2c;
        param_1[0x8f] = local_28;
        return;
      }
    }
    else {
      fVar1 = fVar7 * fVar2 - fVar6 * fVar1;
      if ((fVar1 <= 0.0) && (fVar7 * (float)param_1[0x42] <= fVar1)) {
        pfVar9 = (float *)param_1[3];
        fVar1 = fVar1 / (fVar7 * (float)param_1[0x42]);
        fVar2 = (float)param_1[0x8c];
        FUN_0040e7d0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
        FUN_0040e7d0(fVar1 * (float)param_1[0x33],fVar1 * (float)param_1[0x34],
                     fVar1 * (float)param_1[0x35]);
        pfVar9 = (float *)*param_1;
        FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],local_4 + pfVar9[2]);
        FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
        param_1[0x8d] = local_30;
        param_1[0x8e] = local_2c;
        param_1[0x8f] = local_28;
        return;
      }
    }
  }
  else {
    fVar1 = fVar7 * fVar2 - fVar6 * fVar1;
    if ((0.0 <= fVar1) && (fVar1 <= fVar7 * (float)param_1[0x42])) {
      pfVar9 = (float *)param_1[3];
      fVar1 = fVar1 / (fVar7 * (float)param_1[0x42]);
      fVar2 = (float)param_1[0x8c];
      FUN_0040e7d0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
      FUN_0040e7d0(fVar1 * (float)param_1[0x33],fVar1 * (float)param_1[0x34],
                   fVar1 * (float)param_1[0x35]);
      pfVar9 = (float *)*param_1;
      FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],local_4 + pfVar9[2]);
      FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
      param_1[0x8d] = local_30;
      param_1[0x8e] = local_2c;
      param_1[0x8f] = local_28;
      return;
    }
  }
  fVar4 = fVar4 - fVar7;
  fVar3 = fVar3 - fVar6;
  fVar6 = fVar6 + fVar2;
  if (fVar3 <= 0.0) {
    if (0.0 <= fVar3) {
      if (ABS(fVar6) <= _DAT_00651de8) {
        fVar1 = fVar8;
        if (fVar4 <= 0.0) {
          if ((fVar4 < 0.0) && ((float)param_1[0x42] < fVar8)) goto LAB_005ae259;
        }
        else if (fVar8 < 0.0) {
LAB_005ae259:
          fVar1 = fVar8 + fVar4;
        }
        fVar1 = fVar1 / (float)param_1[0x42];
        pfVar9 = (float *)param_1[3];
        fVar2 = (float)param_1[0x8c];
        FUN_0040e7d0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
        FUN_0040e7d0(fVar1 * (float)param_1[0x30],fVar1 * (float)param_1[0x31],
                     fVar1 * (float)param_1[0x32]);
        pfVar9 = (float *)*param_1;
        FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],local_4 + pfVar9[2]);
        FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
        param_1[0x8d] = local_30;
        param_1[0x8e] = local_2c;
        param_1[0x8f] = local_28;
      }
    }
    else {
      fVar1 = fVar8 * fVar3 - fVar6 * fVar4;
      if ((fVar1 <= 0.0) && (fVar3 * (float)param_1[0x42] <= fVar1)) {
        pfVar9 = (float *)param_1[3];
        fVar1 = fVar1 / (fVar3 * (float)param_1[0x42]);
        fVar2 = (float)param_1[0x8c];
        FUN_0040e7d0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
        FUN_0040e7d0(fVar1 * (float)param_1[0x30],fVar1 * (float)param_1[0x31],
                     fVar1 * (float)param_1[0x32]);
        pfVar9 = (float *)*param_1;
        FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],local_4 + pfVar9[2]);
        FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
        param_1[0x8d] = local_30;
        param_1[0x8e] = local_2c;
        param_1[0x8f] = local_28;
        return;
      }
    }
  }
  else {
    fVar1 = fVar8 * fVar3 - fVar6 * fVar4;
    if ((0.0 <= fVar1) && (fVar1 <= fVar3 * (float)param_1[0x42])) {
      pfVar9 = (float *)param_1[3];
      fVar1 = fVar1 / (fVar3 * (float)param_1[0x42]);
      fVar2 = (float)param_1[0x8c];
      FUN_0040e7d0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
      FUN_0040e7d0(fVar1 * (float)param_1[0x30],fVar1 * (float)param_1[0x31],
                   fVar1 * (float)param_1[0x32]);
      pfVar9 = (float *)*param_1;
      FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],local_4 + pfVar9[2]);
      FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
      param_1[0x8d] = local_30;
      param_1[0x8e] = local_2c;
      param_1[0x8f] = local_28;
      return;
    }
  }
  if (0.0 < fVar4) {
    fVar1 = fVar6 * fVar4 - fVar8 * fVar3;
    if ((0.0 <= fVar1) && (fVar1 <= fVar4 * (float)param_1[0x42])) {
      pfVar9 = (float *)param_1[3];
      fVar1 = fVar1 / (fVar4 * (float)param_1[0x42]);
      fVar2 = (float)param_1[0x8c];
      FUN_0040e7d0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
      FUN_0040e7d0(fVar1 * (float)param_1[0x33],fVar1 * (float)param_1[0x34],
                   fVar1 * (float)param_1[0x35]);
      pfVar9 = (float *)*param_1;
      FUN_0040e7d0(local_c + *pfVar9,local_8 + pfVar9[1],local_4 + pfVar9[2]);
      FUN_0040e7d0(local_18 + local_24,local_14 + local_20,local_10 + local_1c);
      param_1[0x8d] = local_30;
      param_1[0x8e] = local_2c;
      param_1[0x8f] = local_28;
      return;
    }
LAB_005ae622:
    uVar11 = FUN_004096e0(&local_c,param_1[0x8c],param_1[3]);
    puVar12 = (undefined4 *)FUN_00411f00(&local_18,uVar11);
    param_1[0x8d] = *puVar12;
    param_1[0x8e] = puVar12[1];
    param_1[0x8f] = puVar12[2];
    return;
  }
  if (fVar4 < 0.0) {
    fVar1 = fVar6 * fVar4 - fVar8 * fVar3;
    if ((0.0 < fVar1) || (fVar1 < fVar4 * (float)param_1[0x42])) goto LAB_005ae622;
    pfVar9 = (float *)param_1[3];
    fVar1 = fVar1 / (fVar4 * (float)param_1[0x42]);
    fVar2 = (float)param_1[0x8c];
    FUN_0040e7d0(fVar2 * *pfVar9,fVar2 * pfVar9[1],fVar2 * pfVar9[2]);
    FUN_0040e7d0(fVar1 * (float)param_1[0x33],fVar1 * (float)param_1[0x34],
                 fVar1 * (float)param_1[0x35]);
    pfVar9 = &local_c;
    pfVar13 = &local_24;
    pfVar10 = &local_18;
    goto LAB_005ae5f6;
  }
  if (_DAT_00651de8 < ABS(fVar8)) goto LAB_005ae622;
  if (fVar3 <= 0.0) {
    if ((fVar3 < 0.0) && ((float)param_1[0x42] < fVar6)) goto LAB_005ae5ac;
  }
  else if (fVar6 < 0.0) {
LAB_005ae5ac:
    fVar6 = fVar6 + fVar3;
  }
  fVar1 = (float)param_1[0x42];
  pfVar9 = (float *)FUN_004096e0(&local_c,param_1[0x8c],param_1[3]);
  pfVar13 = &local_18;
  pfVar10 = (float *)FUN_004096e0(&local_24,fVar6 / fVar1,param_1 + 0x30,pfVar13,pfVar9);
LAB_005ae5f6:
  FUN_00411f00(&local_30,pfVar10);
  puVar12 = (undefined4 *)FUN_00411f00(pfVar13,pfVar9);
  param_1[0x8d] = *puVar12;
  param_1[0x8e] = puVar12[1];
  param_1[0x8f] = puVar12[2];
  return;
}


