
/* ==== FUN_00587840 @ 00587840 ==== 
 * signature: undefined FUN_00587840(void)
 * body: 00587840-005881eb
 */

undefined4
FUN_00587840(float param_1,float *param_2,float param_3,float *param_4,float *param_5,float *param_6
            ,float *param_7,float *param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 uVar8;
  float *pfVar9;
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
  
  local_38 = 0.0;
  local_34 = 0.0;
  fVar2 = ((*param_5 + 0.0) * *param_2 +
          (param_5[1] + 0.0) * param_2[1] + (param_5[2] + 0.0) * param_2[2]) - param_3;
  fVar1 = ((*param_6 + 0.0) * *param_2 +
          (param_6[1] + 0.0) * param_2[1] + (param_6[2] + 0.0) * param_2[2]) - param_3;
  FUN_0040e7d0(param_1 * *param_4 + *param_5,param_1 * param_4[1] + param_5[1],
               param_1 * param_4[2] + param_5[2]);
  fVar3 = (local_3c * *param_2 + local_38 * param_2[1] + local_34 * param_2[2]) - param_3;
  FUN_0040e7d0(param_1 * *param_4,param_1 * param_4[1],param_1 * param_4[2]);
  FUN_0040e7d0(local_3c + *param_6,local_38 + param_6[1],local_34 + param_6[2]);
  bVar5 = false;
  param_3 = (local_30 * *param_2 + local_2c * param_2[1] + local_28 * param_2[2]) - param_3;
  if (fVar1 * fVar2 <= 0.0) {
    if ((fVar2 == 0.0) && (fVar1 == 0.0)) {
      *param_7 = 0.0;
      *param_9 = 0.0;
      fVar1 = *param_7;
      FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_0040e7d0(local_30 + *param_5,local_2c + param_5[1],local_28 + param_5[2]);
      *param_8 = local_3c;
      param_8[1] = local_38;
      param_8[2] = local_34;
      fVar1 = *param_9;
      FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_0040e7d0(local_30 + *param_6,local_2c + param_6[1],local_28 + param_6[2]);
      *param_10 = local_3c;
      param_10[1] = local_38;
      param_10[2] = local_34;
      return 1;
    }
    *param_7 = 0.0;
    fVar4 = fVar2 / (fVar2 - fVar1);
    FUN_0040e7d0(0,0,0);
    FUN_0040e7d0(fVar4 * *param_6,fVar4 * param_6[1],fVar4 * param_6[2]);
    fVar4 = 1.0 - fVar4;
    FUN_0040e7d0(fVar4 * *param_5,fVar4 * param_5[1],fVar4 * param_5[2]);
    FUN_0040e7d0(local_30 + local_3c,local_2c + local_38,local_28 + local_34);
    FUN_0040e7d0(local_24 + local_18,local_20 + local_14,local_1c + local_10);
    *param_8 = local_c;
    param_8[1] = local_8;
    param_8[2] = local_4;
    bVar5 = true;
  }
  if (fVar3 * fVar2 <= 0.0) {
    if ((fVar2 == 0.0) && (fVar3 == 0.0)) {
      *param_7 = 0.0;
      *param_9 = param_1;
      fVar1 = *param_7;
      FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_0040e7d0(local_c + *param_5,local_8 + param_5[1],local_4 + param_5[2]);
      *param_8 = local_18;
      param_8[1] = local_14;
      param_8[2] = local_10;
      fVar1 = *param_9;
      FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_0040e7d0(local_c + *param_5,local_8 + param_5[1],local_4 + param_5[2]);
      *param_10 = local_18;
      param_10[1] = local_14;
      param_10[2] = local_10;
      return 1;
    }
    fVar2 = (fVar2 * param_1) / (fVar2 - fVar3);
    FUN_0040e7d0(fVar2 * *param_4,fVar2 * param_4[1],fVar2 * param_4[2]);
    FUN_0040e7d0(local_c + *param_5,local_8 + param_5[1],local_4 + param_5[2]);
    if (bVar5) {
      *param_9 = fVar2;
      *param_10 = local_3c;
      param_10[1] = local_38;
      param_10[2] = local_34;
      goto LAB_0058814e;
    }
    *param_7 = fVar2;
    *param_8 = local_3c;
    param_8[1] = local_38;
    param_8[2] = local_34;
    bVar5 = true;
  }
  if (param_3 * fVar1 <= 0.0) {
    if ((fVar1 == 0.0) && (param_3 == 0.0)) {
      *param_7 = 0.0;
      *param_9 = param_1;
      fVar1 = *param_7;
      FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_0040e7d0(local_c + *param_6,local_8 + param_6[1],local_4 + param_6[2]);
      *param_8 = local_18;
      param_8[1] = local_14;
      param_8[2] = local_10;
      fVar1 = *param_9;
      FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_0040e7d0(local_c + *param_6,local_8 + param_6[1],local_4 + param_6[2]);
      *param_10 = local_18;
      param_10[1] = local_14;
      param_10[2] = local_10;
      return 1;
    }
    fVar1 = (fVar1 * param_1) / (fVar1 - param_3);
    FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
    FUN_0040e7d0(local_c + *param_6,local_8 + param_6[1],local_4 + param_6[2]);
    if (bVar5) {
      *param_9 = fVar1;
      *param_10 = local_3c;
      param_10[1] = local_38;
      param_10[2] = local_34;
      goto LAB_0058814e;
    }
    *param_7 = fVar1;
    *param_8 = local_3c;
    param_8[1] = local_38;
    param_8[2] = local_34;
    bVar5 = true;
  }
  if (0.0 < param_3 * fVar3) {
    if (!bVar5) {
      return 0;
    }
  }
  else {
    if ((fVar3 == 0.0) && (param_3 == 0.0)) {
      *param_7 = param_1;
      *param_9 = param_1;
      fVar1 = *param_7;
      FUN_0040e7d0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_0040e7d0(local_c + *param_5,local_8 + param_5[1],local_4 + param_5[2]);
      *param_8 = local_18;
      param_8[1] = local_14;
      param_8[2] = local_10;
      uVar6 = FUN_004096e0(&local_c,*param_9,param_4);
      pfVar7 = (float *)FUN_00411f00(&local_18,uVar6);
      *param_10 = *pfVar7;
      param_10[1] = pfVar7[1];
      param_10[2] = pfVar7[2];
      return 1;
    }
    fVar3 = fVar3 / (fVar3 - param_3);
    uVar6 = FUN_004096e0(&local_c,param_1,param_4);
    pfVar7 = &local_18;
    uVar8 = FUN_004096e0(&local_24,fVar3,param_6,pfVar7,uVar6);
    pfVar9 = &local_30;
    FUN_004096e0(&local_3c,1.0 - fVar3,param_5,pfVar9,uVar8);
    FUN_00411f00(pfVar9,uVar8);
    pfVar7 = (float *)FUN_00411f00(pfVar7,uVar6);
    fVar1 = *pfVar7;
    fVar2 = pfVar7[1];
    fVar3 = pfVar7[2];
    if (bVar5) {
      *param_9 = param_1;
      *param_10 = fVar1;
      param_10[1] = fVar2;
      param_10[2] = fVar3;
LAB_0058814e:
      if (*param_9 < *param_7) {
        fVar1 = *param_7;
        *param_7 = *param_9;
        *param_9 = fVar1;
        fVar1 = *param_8;
        fVar2 = param_8[1];
        fVar3 = param_8[2];
        *param_8 = *param_10;
        param_8[1] = param_10[1];
        param_8[2] = param_10[2];
        *param_10 = fVar1;
        param_10[1] = fVar2;
        param_10[2] = fVar3;
      }
      return 1;
    }
    *param_7 = param_1;
    *param_8 = fVar1;
    param_8[1] = fVar2;
    param_8[2] = fVar3;
  }
  *param_9 = *param_7;
  *param_10 = *param_8;
  param_10[1] = param_8[1];
  param_10[2] = param_8[2];
  return 1;
}


