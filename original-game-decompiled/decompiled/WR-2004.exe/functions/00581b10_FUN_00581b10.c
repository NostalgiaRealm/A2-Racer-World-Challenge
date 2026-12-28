
/* ==== FUN_00581b10 @ 00581b10 ==== 
 * signature: undefined FUN_00581b10(void)
 * body: 00581b10-00582514
 */

undefined4
FUN_00581b10(float param_1,float *param_2,float param_3,float *param_4,float *param_5,float *param_6
            ,float *param_7,float *param_8,float *param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  undefined4 uVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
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
  
  local_24 = *param_4 * 0.0;
  fVar4 = ((local_24 + *param_5) * *param_2 +
          (param_4[1] * 0.0 + param_5[1]) * param_2[1] +
          (param_4[2] * 0.0 + param_5[2]) * param_2[2]) - param_3;
  local_3c = local_24 + *param_6;
  local_38 = param_4[1] * 0.0 + param_6[1];
  fVar5 = (local_3c * *param_2 +
          local_38 * param_2[1] + (param_4[2] * 0.0 + param_6[2]) * param_2[2]) - param_3;
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  FUN_004fa7b0(param_1 * fVar1 + *param_5,param_1 * fVar2 + param_5[1],param_1 * fVar3 + param_5[2])
  ;
  fVar6 = (local_3c * *param_2 + local_38 * param_2[1] + local_34 * param_2[2]) - param_3;
  FUN_004fa7b0(param_1 * fVar1,param_1 * fVar2,param_1 * fVar3);
  FUN_004fa7b0(local_3c + *param_6,local_38 + param_6[1],local_34 + param_6[2]);
  bVar7 = false;
  param_3 = (local_3c * *param_2 + local_38 * param_2[1] + local_34 * param_2[2]) - param_3;
  if (fVar5 * fVar4 < 0.0 != (fVar5 * fVar4 == 0.0)) {
    if ((fVar4 == 0.0) && (fVar5 == 0.0)) {
      *param_7 = 0.0;
      *param_9 = 0.0;
      fVar1 = *param_7;
      FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_004fa7b0(local_3c + *param_5,local_38 + param_5[1],local_34 + param_5[2]);
      *param_8 = local_3c;
      param_8[1] = local_38;
      param_8[2] = local_34;
      fVar1 = *param_9;
      FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_004fa7b0(local_3c + *param_6,local_38 + param_6[1],local_34 + param_6[2]);
      *param_10 = local_3c;
      param_10[1] = local_38;
      param_10[2] = local_34;
      return 1;
    }
    *param_7 = 0.0;
    fVar1 = fVar4 / (fVar4 - fVar5);
    FUN_004fa7b0(*param_4 * 0.0,param_4[1] * 0.0,param_4[2] * 0.0);
    FUN_004fa7b0(fVar1 * *param_6,fVar1 * param_6[1],fVar1 * param_6[2]);
    fVar1 = 1.0 - fVar1;
    FUN_004fa7b0(fVar1 * *param_5,fVar1 * param_5[1],fVar1 * param_5[2]);
    FUN_004fa7b0(local_3c + local_30,local_38 + local_2c,local_34 + local_28);
    FUN_004fa7b0(local_24 + local_30,local_20 + local_2c,local_1c + local_28);
    *param_8 = local_24;
    param_8[1] = local_20;
    param_8[2] = local_1c;
    bVar7 = true;
  }
  if (fVar6 * fVar4 < 0.0 != (fVar6 * fVar4 == 0.0)) {
    if ((fVar4 == 0.0) && (fVar6 == 0.0)) {
      *param_7 = 0.0;
      *param_9 = param_1;
      fVar1 = *param_7;
      FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_004fa7b0(local_24 + *param_5,local_20 + param_5[1],local_1c + param_5[2]);
      *param_8 = local_24;
      param_8[1] = local_20;
      param_8[2] = local_1c;
      fVar1 = *param_9;
      FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_004fa7b0(local_24 + *param_5,local_20 + param_5[1],local_1c + param_5[2]);
      *param_10 = local_24;
      param_10[1] = local_20;
      param_10[2] = local_1c;
      return 1;
    }
    fVar1 = (fVar4 * param_1) / (fVar4 - fVar6);
    FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
    FUN_004fa7b0(local_24 + *param_5,local_20 + param_5[1],local_1c + param_5[2]);
    if (bVar7) {
      *param_9 = fVar1;
      *param_10 = local_3c;
      param_10[1] = local_38;
      param_10[2] = local_34;
      goto LAB_00582477;
    }
    *param_7 = fVar1;
    *param_8 = local_3c;
    param_8[1] = local_38;
    param_8[2] = local_34;
    bVar7 = true;
  }
  if (param_3 * fVar5 < 0.0 != (param_3 * fVar5 == 0.0)) {
    if ((fVar5 == 0.0) && (param_3 == 0.0)) {
      *param_7 = 0.0;
      *param_9 = param_1;
      fVar1 = *param_7;
      FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_004fa7b0(local_24 + *param_6,local_20 + param_6[1],local_1c + param_6[2]);
      *param_8 = local_24;
      param_8[1] = local_20;
      param_8[2] = local_1c;
      fVar1 = *param_9;
      FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_004fa7b0(local_24 + *param_6,local_20 + param_6[1],local_1c + param_6[2]);
      *param_10 = local_24;
      param_10[1] = local_20;
      param_10[2] = local_1c;
      return 1;
    }
    fVar1 = (fVar5 * param_1) / (fVar5 - param_3);
    FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
    FUN_004fa7b0(local_24 + *param_6,local_20 + param_6[1],local_1c + param_6[2]);
    if (bVar7) {
      *param_9 = fVar1;
      *param_10 = local_3c;
      param_10[1] = local_38;
      param_10[2] = local_34;
      goto LAB_00582477;
    }
    *param_7 = fVar1;
    *param_8 = local_3c;
    param_8[1] = local_38;
    param_8[2] = local_34;
    bVar7 = true;
  }
  if (param_3 * fVar6 < 0.0 == (param_3 * fVar6 == 0.0)) {
    if (!bVar7) {
      return 0;
    }
  }
  else {
    if ((fVar6 == 0.0) && (param_3 == 0.0)) {
      *param_7 = param_1;
      *param_9 = param_1;
      fVar1 = *param_7;
      FUN_004fa7b0(fVar1 * *param_4,fVar1 * param_4[1],fVar1 * param_4[2]);
      FUN_004fa7b0(local_24 + *param_5,local_20 + param_5[1],local_1c + param_5[2]);
      *param_8 = local_24;
      param_8[1] = local_20;
      param_8[2] = local_1c;
      uVar8 = FUN_004095a0(&local_24,*param_9,param_4);
      pfVar9 = (float *)FUN_00411d90(&local_30,uVar8);
      *param_10 = *pfVar9;
      param_10[1] = pfVar9[1];
      param_10[2] = pfVar9[2];
      return 1;
    }
    fVar6 = fVar6 / (fVar6 - param_3);
    uVar8 = FUN_004095a0(&local_24,param_1,param_4);
    pfVar9 = &local_30;
    uVar10 = FUN_004095a0(&local_3c,fVar6,param_6,pfVar9,uVar8);
    puVar11 = local_18;
    FUN_004095a0(local_c,1.0 - fVar6,param_5,puVar11,uVar10);
    FUN_00411d90(puVar11,uVar10);
    pfVar9 = (float *)FUN_00411d90(pfVar9,uVar8);
    fVar1 = *pfVar9;
    fVar2 = pfVar9[1];
    fVar3 = pfVar9[2];
    if (bVar7) {
      *param_9 = param_1;
      *param_10 = fVar1;
      param_10[1] = fVar2;
      param_10[2] = fVar3;
LAB_00582477:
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


