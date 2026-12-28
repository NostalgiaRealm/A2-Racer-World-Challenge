
/* ==== FUN_0056de70 @ 0056de70 ==== 
 * signature: undefined FUN_0056de70(void)
 * body: 0056de70-0056e16f
 */

uint FUN_0056de70(float param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6,undefined4 *param_7)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float local_3c;
  float local_38;
  float local_34;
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
  
  puVar4 = param_7;
  pfVar3 = param_6;
  pfVar2 = param_5;
  param_2 = *(float *)((int)param_1 + 0x84) - param_2;
  param_3 = *(float *)((int)param_1 + 0x88) - param_3;
  param_4 = *(float *)((int)param_1 + 0x8c) - param_4;
  fVar1 = param_3 * param_3 + param_4 * param_4 + param_2 * param_2;
  if (fVar1 < 0.001) {
    return (uint)(ushort)((ushort)(fVar1 < 0.001) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 0.001) << 0xe);
  }
  local_34 = SQRT(param_4 * param_4 + param_3 * param_3 + param_2 * param_2);
  if (local_34 <= 1e-06) {
    local_3c = 0.0;
    local_38 = 0.0;
    local_34 = 0.0;
  }
  else {
    local_34 = 1.0 / local_34;
    local_3c = param_2 * local_34;
    local_38 = param_3 * local_34;
    local_34 = param_4 * local_34;
  }
  param_2 = -*(float *)((int)param_1 + 0x134);
  param_3 = -*(float *)((int)param_1 + 0x138);
  param_4 = *(float *)((int)param_1 + 0x13c);
  *param_5 = param_2;
  param_4 = -param_4;
  param_5[1] = param_3;
  param_5[2] = param_4;
  *param_6 = *(float *)((int)param_1 + 0x140);
  param_6[1] = *(float *)((int)param_1 + 0x144);
  param_6[2] = *(float *)((int)param_1 + 0x148);
  *param_7 = *(undefined4 *)((int)param_1 + 0x14c);
  param_7[1] = *(undefined4 *)((int)param_1 + 0x150);
  param_7[2] = *(undefined4 *)((int)param_1 + 0x154);
  fVar1 = local_3c * *param_5 + local_38 * param_5[1] + local_34 * param_5[2];
  uVar5 = (uint)(ushort)((ushort)(fVar1 < 0.999999) << 8 | (ushort)NAN(fVar1) << 10 |
                        (ushort)(fVar1 == 0.999999) << 0xe);
  if (fVar1 < 0.999999 != 0) {
    if (fVar1 <= -1.0) {
      param_1 = DAT_00666df4;
    }
    else if (1.0 <= fVar1) {
      param_1 = 0.0;
    }
    else {
      fVar7 = (float10)FUN_00559980();
      param_1 = (float)fVar7;
    }
    param_2 = local_38 * pfVar2[2] - local_34 * pfVar2[1];
    param_3 = local_34 * *pfVar2 - local_3c * pfVar2[2];
    param_4 = local_3c * pfVar2[1] - local_38 * *pfVar2;
    fVar7 = (float10)FUN_00408830();
    param_5 = (float *)(float)fVar7;
    if (fVar7 <= (float10)1e-06) {
      FUN_0040e7d0(0,0,0);
    }
    else {
      FUN_0040de60(&local_30,param_5);
    }
    FUN_005b4cb0(param_1,local_30,local_2c,local_28);
    *pfVar2 = local_3c;
    pfVar2[1] = local_38;
    pfVar2[2] = local_34;
    FUN_0040e7d0(local_1c * pfVar3[2] + local_24 * *pfVar3 + local_20 * pfVar3[1],
                 local_10 * pfVar3[2] + local_18 * *pfVar3 + local_14 * pfVar3[1],
                 local_4 * pfVar3[2] + local_c * *pfVar3 + local_8 * pfVar3[1]);
    *pfVar3 = param_2;
    pfVar3[1] = param_3;
    pfVar3[2] = param_4;
    puVar6 = (undefined4 *)FUN_005b5030(&param_2,puVar4);
    *puVar4 = *puVar6;
    puVar4[1] = puVar6[1];
    uVar5 = puVar6[2];
    puVar4[2] = uVar5;
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}


