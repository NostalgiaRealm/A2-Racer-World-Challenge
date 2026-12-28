
/* ==== FUN_00409f30 @ 00409f30 ==== 
 * signature: undefined FUN_00409f30(void)
 * body: 00409f30-0040a5d5
 */

void __fastcall FUN_00409f30(int param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float10 fVar8;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined1 local_78 [4];
  float local_74;
  float local_68;
  float local_5c;
  undefined1 local_54 [16];
  undefined1 local_44 [36];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  piVar1 = (int *)(param_1 + 100);
  FUN_0041b870(0);
  if (0 < *(int *)(param_1 + 0x6c)) {
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0x6c) * 2) {
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      do {
        uVar2 = *(ushort *)(param_1 + 0x68) + 1;
        if (*(ushort *)(param_1 + 0x6a) < uVar2) {
          uVar3 = FUN_00558420(uVar2);
          FUN_0041bdf0(uVar3);
        }
        puVar6 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 0x68) * 0xc);
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = local_a4;
          puVar6[1] = 0;
          puVar6[2] = local_9c;
        }
        *(short *)(param_1 + 0x68) = *(short *)(param_1 + 0x68) + 1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_1 + 0x6c) * 2);
    }
    local_100 = *(float *)(param_1 + 0x20);
    local_104 = *(float *)(param_1 + 0x24);
    local_fc = *(float *)(param_1 + 0x28);
    local_f8 = -local_104;
    local_c4 = SQRT(local_100 * local_100 + local_104 * local_104 + local_fc * local_fc);
    if (local_c4 <= 1e-06) {
      local_138 = 0.0;
      local_134 = 0.0;
      local_130 = 0.0;
    }
    else {
      local_130 = 1.0 / local_c4;
      local_138 = local_130 * local_100;
      local_134 = local_130 * local_104;
      local_130 = local_130 * local_fc;
    }
    local_f4 = local_100;
    local_f0 = local_fc;
    fVar8 = (float10)FUN_00408830();
    if (fVar8 <= (float10)1e-06) {
      local_104 = 0.0;
      local_100 = 0.0;
      local_fc = 0.0;
    }
    else {
      fVar8 = (float10)1.0 / fVar8;
      local_104 = (float)(fVar8 * (float10)local_104);
      local_100 = (float)((float10)local_100 * fVar8);
      local_fc = (float)((float10)local_fc * fVar8);
    }
    fVar8 = (float10)FUN_00408830();
    if (fVar8 <= (float10)1e-06) {
      local_f8 = 0.0;
      local_f4 = 0.0;
      local_f0 = 0.0;
    }
    else {
      fVar8 = (float10)1.0 / fVar8;
      local_f8 = (float)(fVar8 * (float10)local_f8);
      local_f4 = (float)((float10)local_f4 * fVar8);
      local_f0 = (float)((float10)local_f0 * fVar8);
    }
    uVar3 = FUN_00550b20(local_44,&local_104);
    FUN_00593530(uVar3);
    uVar3 = FUN_00550b20(local_44,&local_f8);
    FUN_00593530(uVar3);
    uVar3 = FUN_00550b20(local_44,&local_138);
    FUN_00593530(uVar3);
    local_d8 = local_e8;
    local_dc = local_ec;
    local_d4 = local_e4;
    local_d0 = local_e0;
    if (local_88 * local_ec + local_84 * local_e8 + local_80 * local_e4 + local_7c * local_e0 < 0.0)
    {
      pfVar4 = (float *)FUN_00593090(local_54);
      local_ec = *pfVar4;
      local_e8 = pfVar4[1];
      local_e4 = pfVar4[2];
      local_e0 = pfVar4[3];
    }
    if (local_98 * local_dc + local_94 * local_d8 + local_90 * local_d4 + local_8c * local_d0 < 0.0)
    {
      pfVar4 = (float *)FUN_00593090(local_54);
      local_dc = *pfVar4;
      local_d8 = pfVar4[1];
      local_d4 = pfVar4[2];
      local_d0 = pfVar4[3];
    }
    local_128 = *(float *)(param_1 + 0x6c);
    iVar7 = 0;
    if (0 < (int)local_128) {
      do {
        local_b4 = iVar7 + 1;
        local_128 = (float)local_b4 / (float)(int)local_128;
        pfVar4 = (float *)FUN_005b4950(local_20,local_128,&local_ec,&local_88);
        local_118 = *pfVar4;
        local_114 = pfVar4[1];
        local_110 = pfVar4[2];
        local_10c = pfVar4[3];
        local_c8 = local_110 + local_110;
        local_108 = local_10c + local_10c;
        local_b8 = local_118 * (local_114 + local_114);
        local_c0 = local_118 * local_c8;
        local_ac = local_118 * local_108;
        local_cc = local_114 * (local_114 + local_114);
        local_a8 = local_114 * local_c8;
        local_bc = local_114 * local_108;
        local_c8 = local_110 * local_c8;
        local_b0 = local_110 * local_108;
        local_12c = local_10c * local_108;
        FUN_00409770(0,1.0 - (local_12c + local_c8),local_a8 + local_ac,local_bc - local_c0);
        FUN_00409770(1,local_a8 - local_ac,1.0 - (local_12c + local_cc),local_b0 + local_b8);
        FUN_00409770(2,local_bc + local_c0,local_b0 - local_b8,1.0 - (local_c8 + local_cc));
        local_124 = local_74;
        local_120 = local_68;
        local_11c = local_5c;
        fVar8 = (float10)FUN_00408830();
        if (fVar8 <= (float10)1e-06) {
          local_124 = 0.0;
          local_120 = 0.0;
          local_11c = 0.0;
        }
        else {
          fVar8 = (float10)1.0 / fVar8;
          local_124 = (float)((float10)local_124 * fVar8);
          local_120 = (float)((float10)local_120 * fVar8);
          local_11c = (float)((float10)local_11c * fVar8);
        }
        puVar6 = (undefined4 *)(*piVar1 + iVar7 * 0x18);
        puVar5 = (undefined4 *)FUN_004096e0(&local_a4,local_c4,&local_124);
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        puVar6 = (undefined4 *)FUN_005b4950(local_10,local_128,&local_dc,&local_98);
        local_118 = (float)*puVar6;
        local_114 = (float)puVar6[1];
        local_110 = (float)puVar6[2];
        local_10c = (float)puVar6[3];
        FUN_0040a620(local_78);
        FUN_0040a5e0(1,&local_124);
        FUN_00409710();
        puVar6 = (undefined4 *)(*piVar1 + (*(int *)(param_1 + 0x6c) + iVar7) * 0xc);
        puVar5 = (undefined4 *)FUN_004096e0(local_54,local_c4,&local_124);
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        local_128 = *(float *)(param_1 + 0x6c);
        iVar7 = local_b4;
      } while (local_b4 < (int)local_128);
    }
  }
  return;
}


