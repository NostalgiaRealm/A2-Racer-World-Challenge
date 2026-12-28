
/* ==== FUN_005a4ae0 @ 005a4ae0 ==== 
 * signature: undefined FUN_005a4ae0(void)
 * body: 005a4ae0-005a4e88
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005a4ae0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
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
  
  FUN_004fa7b0(*param_3 - *param_2,param_3[1] - param_2[1],param_3[2] - param_2[2]);
  fVar1 = *(float *)(param_1 + 0x230);
  FUN_004fa7b0(fVar1 * *(float *)(param_1 + 0x2c),fVar1 * *(float *)(param_1 + 0x30),
               fVar1 * *(float *)(param_1 + 0x34));
  FUN_004fa7b0(local_3c + *param_4,local_38 + param_4[1],local_34 + param_4[2]);
  FUN_004fa7b0(local_30 - *param_2,local_2c - param_2[1],local_28 - param_2[2]);
  fVar1 = local_48 * *(float *)(param_1 + 0x174) +
          local_44 * *(float *)(param_1 + 0x178) + local_40 * *(float *)(param_1 + 0x17c);
  if (_DAT_006437d4 < ABS(fVar1)) {
    fVar1 = (local_30 * *(float *)(param_1 + 0x174) +
            local_2c * *(float *)(param_1 + 0x178) + local_28 * *(float *)(param_1 + 0x17c)) / fVar1
    ;
    FUN_004fa7b0(local_48 * fVar1,local_44 * fVar1,local_40 * fVar1);
    pfVar2 = *(float **)(param_1 + 0xc);
    fVar1 = *(float *)(param_1 + 0x230);
    FUN_004fa7b0(fVar1 * *pfVar2,fVar1 * pfVar2[1],fVar1 * pfVar2[2]);
    FUN_004fa7b0(local_30 + *param_2,local_2c + param_2[1],local_28 + param_2[2]);
LAB_005a4d9b:
    FUN_004fa7b0(local_24 + local_30,local_20 + local_2c,local_1c + local_28);
    *(float *)(param_1 + 0x234) = local_24;
    *(float *)(param_1 + 0x238) = local_20;
    *(float *)(param_1 + 0x23c) = local_1c;
    return;
  }
  FUN_004fa7b0(local_3c + *param_5,local_38 + param_5[1],local_34 + param_5[2]);
  FUN_004fa7b0(local_24 - *param_3,local_20 - param_3[1],local_1c - param_3[2]);
  fVar1 = local_30 * local_48 + local_2c * local_44 + local_28 * local_40;
  fVar3 = local_24 * local_48 + local_20 * local_44 + local_1c * local_40;
  if (fVar1 < fVar3 == (fVar1 == fVar3)) {
    if (0.0 <= fVar3) {
      uVar4 = FUN_004095a0(local_c,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0x1c))
      ;
      puVar6 = (undefined4 *)FUN_00411d90(local_18,uVar4);
      *(undefined4 *)(param_1 + 0x234) = *puVar6;
      *(undefined4 *)(param_1 + 0x238) = puVar6[1];
      *(undefined4 *)(param_1 + 0x23c) = puVar6[2];
      return;
    }
    uVar4 = FUN_004095a0(local_c,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0xc));
    puVar5 = local_18;
  }
  else {
    if (0.0 <= fVar1) {
      pfVar2 = *(float **)(param_1 + 0x1c);
      fVar1 = *(float *)(param_1 + 0x230);
      FUN_004fa7b0(fVar1 * *pfVar2,fVar1 * pfVar2[1],fVar1 * pfVar2[2]);
      local_28 = param_4[2];
      local_2c = param_4[1];
      local_30 = *param_4;
      goto LAB_005a4d9b;
    }
    uVar4 = FUN_004095a0(local_18,*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(param_1 + 0xc));
    puVar5 = local_c;
  }
  puVar6 = (undefined4 *)FUN_00411d90(puVar5,uVar4);
  *(undefined4 *)(param_1 + 0x234) = *puVar6;
  *(undefined4 *)(param_1 + 0x238) = puVar6[1];
  *(undefined4 *)(param_1 + 0x23c) = puVar6[2];
  return;
}


