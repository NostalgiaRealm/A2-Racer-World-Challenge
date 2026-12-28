
/* ==== FUN_005ae850 @ 005ae850 ==== 
 * signature: undefined FUN_005ae850(void)
 * body: 005ae850-005af34d
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_005ae850(int param_1,int param_2,uint param_3,float *param_4,float *param_5,int param_6)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  undefined4 *puVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  undefined1 local_2a0 [12];
  undefined1 local_294 [12];
  undefined1 local_288 [52];
  undefined1 local_254 [52];
  undefined1 local_220 [52];
  undefined1 local_1ec [52];
  undefined1 local_1b8 [52];
  float local_184;
  float local_180;
  float local_17c;
  ushort local_176;
  undefined4 local_174;
  int local_170;
  float local_16c;
  float local_168;
  float local_164;
  uint local_160;
  int local_15c;
  undefined4 local_158 [9];
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  undefined1 local_124 [36];
  float *local_100;
  float *local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  ushort local_ea;
  float local_e8;
  float *local_e4;
  uint local_e0;
  int local_dc;
  undefined4 local_d8 [9];
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float *local_80;
  int local_7c;
  uint local_78;
  undefined4 local_74 [13];
  uint local_40;
  uint local_3c;
  undefined1 local_38 [52];
  
  FUN_005af350();
  FUN_005af350();
  puVar13 = local_38;
  FUN_005af380(puVar13);
  FUN_0059e130(puVar13);
  puVar13 = local_38;
  puVar12 = local_1b8;
  FUN_005af3b0(puVar12,puVar13);
  puVar3 = (undefined4 *)FUN_00481fc0(puVar12,puVar13);
  puVar8 = local_74;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar8 = puVar8 + 1;
  }
  local_7c = FUN_005af3a0();
  local_78 = FUN_005af390();
  if ((param_2 == 0) || (param_5 == (float *)0x0)) {
    if (param_6 == 0xc) {
      pfVar7 = param_4;
      for (uVar6 = param_3 * 0xc >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pfVar7 = 0.0;
        pfVar7 = pfVar7 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)pfVar7 = 0;
        pfVar7 = (float *)((int)pfVar7 + 1);
      }
    }
    else {
      local_80 = param_4;
      for (local_3c = 0; local_3c < param_3; local_3c = local_3c + 1) {
        *local_80 = DAT_00658938;
        local_80[1] = DAT_0065893c;
        local_80[2] = DAT_00658940;
        local_80 = (float *)((int)local_80 + param_6);
      }
    }
    for (local_3c = 0; local_3c < local_78; local_3c = local_3c + 1) {
      local_e0 = (uint)*(ushort *)(local_7c + 0x48 + local_3c * 0x4c);
      FUN_005af350();
      iVar5 = local_7c + local_3c * 0x4c;
      puVar13 = local_220;
      uVar4 = FUN_005af380(puVar13,iVar5);
      FUN_00481fc0(local_1ec,uVar4);
      puVar3 = (undefined4 *)FUN_00481fc0(puVar13,iVar5);
      puVar8 = local_d8;
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_005af350();
      fVar9 = (float10)FUN_0040cfe0(0,0);
      FUN_005af360(0,0,(float)(fVar9 * (float10)local_a8));
      fVar9 = (float10)FUN_0040cfe0(0,1);
      FUN_005af360(0,1,(float)(fVar9 * (float10)local_a8));
      fVar9 = (float10)FUN_0040cfe0(0,2);
      FUN_005af360(0,2,(float)(fVar9 * (float10)local_a8));
      fVar9 = (float10)FUN_0040cfe0(1,0);
      FUN_005af360(1,0,(float)(fVar9 * (float10)local_a8));
      fVar9 = (float10)FUN_0040cfe0(1,1);
      FUN_005af360(1,1,(float)(fVar9 * (float10)local_a8));
      fVar9 = (float10)FUN_0040cfe0(1,2);
      FUN_005af360(1,2,(float)(fVar9 * (float10)local_a8));
      fVar9 = (float10)FUN_0040cfe0(2,0);
      FUN_005af360(2,0,(float)(fVar9 * (float10)local_a8));
      fVar9 = (float10)FUN_0040cfe0(2,1);
      FUN_005af360(2,1,(float)(fVar9 * (float10)local_a8));
      fVar9 = (float10)FUN_0040cfe0(2,2);
      FUN_005af360(2,2,(float)(fVar9 * (float10)local_a8));
      local_dc = *(int *)(local_7c + 0x44 + local_3c * 0x4c);
      for (local_40 = 0; local_40 < local_e0; local_40 = local_40 + 1) {
        local_ea = *(ushort *)(local_dc + local_40 * 8);
        local_e8 = *(float *)(local_dc + 4 + local_40 * 8);
        local_80 = (float *)((int)param_4 + (uint)local_ea * param_6);
        FUN_005af350();
        fVar9 = (float10)FUN_0040cfe0(0,0);
        fVar1 = *(float *)(param_1 + (uint)local_ea * 0xc);
        fVar10 = (float10)FUN_0040cfe0(0,1);
        fVar2 = *(float *)(param_1 + 4 + (uint)local_ea * 0xc);
        fVar11 = (float10)FUN_0040cfe0(0,2);
        local_f8 = (float)(fVar11 * (float10)*(float *)(param_1 + 8 + (uint)local_ea * 0xc) +
                           (float10)(float)(fVar10 * (float10)fVar2 +
                                           (float10)(float)(fVar9 * (float10)fVar1)) +
                          (float10)local_b4);
        fVar9 = (float10)FUN_0040cfe0(1,0);
        fVar1 = *(float *)(param_1 + (uint)local_ea * 0xc);
        fVar10 = (float10)FUN_0040cfe0(1,1);
        fVar2 = *(float *)(param_1 + 4 + (uint)local_ea * 0xc);
        fVar11 = (float10)FUN_0040cfe0(1,2);
        local_f4 = (float)(fVar11 * (float10)*(float *)(param_1 + 8 + (uint)local_ea * 0xc) +
                           (float10)(float)(fVar10 * (float10)fVar2 +
                                           (float10)(float)(fVar9 * (float10)fVar1)) +
                          (float10)local_b0);
        fVar9 = (float10)FUN_0040cfe0(2,0);
        fVar1 = *(float *)(param_1 + (uint)local_ea * 0xc);
        fVar10 = (float10)FUN_0040cfe0(2,1);
        fVar2 = *(float *)(param_1 + 4 + (uint)local_ea * 0xc);
        fVar11 = (float10)FUN_0040cfe0(2,2);
        local_f0 = (float)(fVar11 * (float10)*(float *)(param_1 + 8 + (uint)local_ea * 0xc) +
                           (float10)(float)(fVar10 * (float10)fVar2 +
                                           (float10)(float)(fVar9 * (float10)fVar1)) +
                          (float10)local_ac);
        local_e4 = &local_f8;
        *local_80 = local_f8 * local_e8 + *local_80;
        local_80[1] = local_f4 * local_e8 + local_80[1];
        local_80[2] = local_f0 * local_e8 + local_80[2];
      }
    }
  }
  else {
    if (param_6 == 0xc) {
      pfVar7 = param_4;
      for (uVar6 = param_3 * 0xc >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pfVar7 = 0.0;
        pfVar7 = pfVar7 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)pfVar7 = 0;
        pfVar7 = (float *)((int)pfVar7 + 1);
      }
      pfVar7 = param_5;
      for (uVar6 = param_3 * 0xc >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pfVar7 = 0.0;
        pfVar7 = pfVar7 + 1;
      }
      for (iVar5 = 0; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined1 *)pfVar7 = 0;
        pfVar7 = (float *)((int)pfVar7 + 1);
      }
    }
    else {
      local_fc = param_4;
      local_100 = param_5;
      for (local_3c = 0; local_3c < param_3; local_3c = local_3c + 1) {
        *local_fc = DAT_00658938;
        local_fc[1] = DAT_0065893c;
        local_fc[2] = DAT_00658940;
        local_fc = (float *)((int)local_fc + param_6);
        *local_100 = DAT_00658938;
        local_100[1] = DAT_0065893c;
        local_100[2] = DAT_00658940;
        local_100 = (float *)((int)local_100 + param_6);
      }
    }
    for (local_3c = 0; local_3c < local_78; local_3c = local_3c + 1) {
      local_160 = (uint)*(ushort *)(local_7c + 0x48 + local_3c * 0x4c);
      FUN_005af350();
      iVar5 = local_7c + local_3c * 0x4c;
      puVar13 = local_288;
      uVar4 = FUN_005af380(puVar13,iVar5);
      FUN_00481fc0(local_254,uVar4);
      puVar3 = (undefined4 *)FUN_00481fc0(puVar13,iVar5);
      puVar8 = local_158;
      for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar8 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar8 = puVar8 + 1;
      }
      local_15c = *(int *)(local_7c + 0x44 + local_3c * 0x4c);
      FUN_005ad530(local_124,local_128);
      for (local_40 = 0; local_40 < local_160; local_40 = local_40 + 1) {
        local_176 = *(ushort *)(local_15c + local_40 * 8);
        local_174 = *(undefined4 *)(local_15c + 4 + local_40 * 8);
        local_170 = (uint)local_176 * param_6;
        local_fc = (float *)((int)param_4 + local_170);
        FUN_005af350();
        fVar9 = (float10)FUN_0040cfe0(0,0);
        fVar1 = *(float *)(param_1 + (uint)local_176 * 0xc);
        fVar10 = (float10)FUN_0040cfe0(0,1);
        fVar2 = *(float *)(param_1 + 4 + (uint)local_176 * 0xc);
        fVar11 = (float10)FUN_0040cfe0(0,2);
        local_184 = (float)(fVar11 * (float10)*(float *)(param_1 + 8 + (uint)local_176 * 0xc) +
                            (float10)(float)(fVar10 * (float10)fVar2 +
                                            (float10)(float)(fVar9 * (float10)fVar1)) +
                           (float10)local_134);
        fVar9 = (float10)FUN_0040cfe0(1,0);
        fVar1 = *(float *)(param_1 + (uint)local_176 * 0xc);
        fVar10 = (float10)FUN_0040cfe0(1,1);
        fVar2 = *(float *)(param_1 + 4 + (uint)local_176 * 0xc);
        fVar11 = (float10)FUN_0040cfe0(1,2);
        local_180 = (float)(fVar11 * (float10)*(float *)(param_1 + 8 + (uint)local_176 * 0xc) +
                            (float10)(float)(fVar10 * (float10)fVar2 +
                                            (float10)(float)(fVar9 * (float10)fVar1)) +
                           (float10)local_130);
        fVar9 = (float10)FUN_0040cfe0(2,0);
        fVar1 = *(float *)(param_1 + (uint)local_176 * 0xc);
        fVar10 = (float10)FUN_0040cfe0(2,1);
        fVar2 = *(float *)(param_1 + 4 + (uint)local_176 * 0xc);
        fVar11 = (float10)FUN_0040cfe0(2,2);
        local_17c = (float)(fVar11 * (float10)*(float *)(param_1 + 8 + (uint)local_176 * 0xc) +
                            (float10)(float)(fVar10 * (float10)fVar2 +
                                            (float10)(float)(fVar9 * (float10)fVar1)) +
                           (float10)local_12c);
        local_100 = (float *)((int)param_5 + local_170);
        FUN_005af350();
        fVar9 = (float10)FUN_0040cfe0(0,0);
        fVar1 = *(float *)(param_2 + (uint)local_176 * 0xc);
        fVar10 = (float10)FUN_0040cfe0(0,1);
        fVar2 = *(float *)(param_2 + 4 + (uint)local_176 * 0xc);
        fVar11 = (float10)FUN_0040cfe0(0,2);
        local_16c = (float)(fVar11 * (float10)*(float *)(param_2 + 8 + (uint)local_176 * 0xc) +
                           (float10)(float)(fVar10 * (float10)fVar2 +
                                           (float10)(float)(fVar9 * (float10)fVar1)));
        fVar9 = (float10)FUN_0040cfe0(1,0);
        fVar1 = *(float *)(param_2 + (uint)local_176 * 0xc);
        fVar10 = (float10)FUN_0040cfe0(1,1);
        fVar2 = *(float *)(param_2 + 4 + (uint)local_176 * 0xc);
        fVar11 = (float10)FUN_0040cfe0(1,2);
        local_168 = (float)(fVar11 * (float10)*(float *)(param_2 + 8 + (uint)local_176 * 0xc) +
                           (float10)(float)(fVar10 * (float10)fVar2 +
                                           (float10)(float)(fVar9 * (float10)fVar1)));
        fVar9 = (float10)FUN_0040cfe0(2,0);
        fVar1 = *(float *)(param_2 + (uint)local_176 * 0xc);
        fVar10 = (float10)FUN_0040cfe0(2,1);
        fVar2 = *(float *)(param_2 + 4 + (uint)local_176 * 0xc);
        fVar11 = (float10)FUN_0040cfe0(2,2);
        local_164 = (float)(fVar11 * (float10)*(float *)(param_2 + 8 + (uint)local_176 * 0xc) +
                           (float10)(float)(fVar10 * (float10)fVar2 +
                                           (float10)(float)(fVar9 * (float10)fVar1)));
        uVar4 = FUN_004095a0(local_294,local_174,&local_184);
        FUN_004ba440(uVar4);
        uVar4 = FUN_004095a0(local_2a0,local_174,&local_16c);
        FUN_004ba440(uVar4);
      }
    }
    FUN_005ae1b0(param_5,param_3,param_6);
  }
  return;
}


