
/* ==== FUN_005abb00 @ 005abb00 ==== 
 * signature: undefined FUN_005abb00(void)
 * body: 005abb00-005abec2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005abb00(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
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
  
  FUN_0040e7d0(*param_3 - *param_2,param_3[1] - param_2[1],param_3[2] - param_2[2]);
  fVar1 = *(float *)(param_1 + 0x230);
  FUN_0040e7d0(fVar1 * *(float *)(param_1 + 0x2c),fVar1 * *(float *)(param_1 + 0x30),
               fVar1 * *(float *)(param_1 + 0x34));
  FUN_0040e7d0(local_48 + *param_4,local_44 + param_4[1],local_40 + param_4[2]);
  FUN_0040e7d0(local_30 - *param_2,local_2c - param_2[1],local_28 - param_2[2]);
  fVar1 = local_54 * *(float *)(param_1 + 0x174) +
          local_50 * *(float *)(param_1 + 0x178) + local_4c * *(float *)(param_1 + 0x17c);
  if (_DAT_00651de8 < ABS(fVar1)) {
    fVar1 = (local_3c * *(float *)(param_1 + 0x174) +
            local_38 * *(float *)(param_1 + 0x178) + local_34 * *(float *)(param_1 + 0x17c)) / fVar1
    ;
    FUN_0040e7d0(local_54 * fVar1,local_50 * fVar1,local_4c * fVar1);
    fVar1 = *(float *)(param_1 + 0x230);
    pfVar2 = *(float **)(param_1 + 0xc);
    FUN_0040e7d0(fVar1 * *pfVar2,fVar1 * pfVar2[1],fVar1 * pfVar2[2]);
    FUN_0040e7d0(local_30 + *param_2,local_2c + param_2[1],local_28 + param_2[2]);
    FUN_0040e7d0(local_24 + local_18,local_20 + local_14,local_1c + local_10);
    *(float *)(param_1 + 0x234) = local_c;
    *(float *)(param_1 + 0x238) = local_8;
    *(float *)(param_1 + 0x23c) = local_4;
    return;
  }
  FUN_0040e7d0(local_48 + *param_5,local_44 + param_5[1],local_40 + param_5[2]);
  FUN_0040e7d0(local_c - *param_3,local_8 - param_3[1],local_4 - param_3[2]);
  fVar1 = local_3c * local_54 + local_38 * local_50 + local_34 * local_4c;
  fVar3 = local_18 * local_54 + local_14 * local_50 + local_10 * local_4c;
  if (fVar3 < fVar1) {
    if (0.0 <= fVar3) {
      uVar4 = FUN_004096e0(&local_c,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x1c)
                          );
      puVar5 = (undefined4 *)FUN_00411f00(&local_24,uVar4);
      *(undefined4 *)(param_1 + 0x234) = *puVar5;
      *(undefined4 *)(param_1 + 0x238) = puVar5[1];
      *(undefined4 *)(param_1 + 0x23c) = puVar5[2];
      return;
    }
    uVar4 = FUN_004096e0(&local_c,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0xc));
  }
  else {
    if (0.0 <= fVar1) {
      pfVar2 = *(float **)(param_1 + 0x1c);
      fVar1 = *(float *)(param_1 + 0x230);
      FUN_0040e7d0(fVar1 * *pfVar2,fVar1 * pfVar2[1],fVar1 * pfVar2[2]);
      FUN_0040e7d0(local_c + *param_4,local_8 + param_4[1],local_4 + param_4[2]);
      *(float *)(param_1 + 0x234) = local_24;
      *(float *)(param_1 + 0x238) = local_20;
      *(float *)(param_1 + 0x23c) = local_1c;
      return;
    }
    uVar4 = FUN_004096e0(&local_c,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0xc));
  }
  puVar5 = (undefined4 *)FUN_00411f00(&local_24,uVar4);
  *(undefined4 *)(param_1 + 0x234) = *puVar5;
  *(undefined4 *)(param_1 + 0x238) = puVar5[1];
  *(undefined4 *)(param_1 + 0x23c) = puVar5[2];
  return;
}


