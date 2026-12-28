
/* ==== FUN_00409e00 @ 00409e00 ==== 
 * signature: undefined FUN_00409e00(void)
 * body: 00409e00-0040a492
 */

void __fastcall FUN_00409e00(int param_1)

{
  int *piVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  float fVar9;
  float10 fVar10;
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
  float local_b4;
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
  FUN_0041b370(0);
  if (0 < *(int *)(param_1 + 0x6c)) {
    iVar8 = 0;
    if (0 < *(int *)(param_1 + 0x6c) * 2) {
      local_a4 = 0;
      local_a0 = 0;
      local_9c = 0;
      do {
        uVar3 = *(ushort *)(param_1 + 0x68) + 1;
        if (*(ushort *)(param_1 + 0x6a) < uVar3) {
          uVar4 = FUN_0050ae50(uVar3);
          FUN_0041b900(uVar4);
        }
        puVar7 = (undefined4 *)(*piVar1 + (uint)*(ushort *)(param_1 + 0x68) * 0xc);
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = local_a4;
          puVar7[1] = 0;
          puVar7[2] = local_9c;
        }
        *(short *)(param_1 + 0x68) = *(short *)(param_1 + 0x68) + 1;
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(param_1 + 0x6c) * 2);
    }
    local_104 = *(float *)(param_1 + 0x20);
    local_108 = *(float *)(param_1 + 0x24);
    local_100 = *(float *)(param_1 + 0x28);
    local_fc = -local_108;
    local_10c = SQRT(local_100 * local_100 + local_104 * local_104 + local_108 * local_108);
    if (local_10c <= 1e-06) {
      local_130 = 0.0;
      local_12c = 0.0;
      local_128 = 0.0;
    }
    else {
      local_128 = 1.0 / local_10c;
      local_130 = local_104 * local_128;
      local_12c = local_108 * local_128;
      local_128 = local_128 * local_100;
    }
    local_f8 = local_104;
    local_f4 = local_100;
    fVar10 = (float10)FUN_00408710();
    if (fVar10 <= (float10)1e-06) {
      local_108 = 0.0;
      local_104 = 0.0;
      local_100 = 0.0;
    }
    else {
      fVar10 = (float10)1.0 / fVar10;
      local_108 = (float)((float10)local_108 * fVar10);
      local_104 = (float)((float10)local_104 * fVar10);
      local_100 = (float)((float10)local_100 * fVar10);
    }
    fVar10 = (float10)FUN_00408710();
    if (fVar10 <= (float10)1e-06) {
      local_fc = 0.0;
      local_f8 = 0.0;
      local_f4 = 0.0;
    }
    else {
      fVar10 = (float10)1.0 / fVar10;
      local_fc = (float)((float10)local_fc * fVar10);
      local_f8 = (float)((float10)local_f8 * fVar10);
      local_f4 = (float)((float10)local_f4 * fVar10);
    }
    uVar4 = FUN_0054b2a0(local_44,&local_108);
    FUN_0058c7e0(uVar4);
    uVar4 = FUN_0054b2a0(local_44,&local_fc);
    FUN_0058c7e0(uVar4);
    uVar4 = FUN_0054b2a0(local_44,&local_130);
    FUN_0058c7e0(uVar4);
    local_d0 = local_e0;
    local_d4 = local_e4;
    local_cc = local_dc;
    local_c8 = local_d8;
    if (local_88 * local_e4 + local_84 * local_e0 + local_80 * local_dc + local_7c * local_d8 < 0.0)
    {
      pfVar5 = (float *)FUN_0058c390(local_54);
      local_e4 = *pfVar5;
      local_e0 = pfVar5[1];
      local_dc = pfVar5[2];
      local_d8 = pfVar5[3];
    }
    if (local_98 * local_d4 + local_94 * local_d0 + local_90 * local_cc + local_8c * local_c8 < 0.0)
    {
      pfVar5 = (float *)FUN_0058c390(local_54);
      local_d4 = *pfVar5;
      local_d0 = pfVar5[1];
      local_cc = pfVar5[2];
      local_c8 = pfVar5[3];
    }
    fVar2 = local_10c;
    local_120 = *(float *)(param_1 + 0x6c);
    fVar9 = 0.0;
    if (0 < (int)local_120) {
      do {
        local_10c = (float)((int)fVar9 + 1);
        local_120 = (float)(int)local_10c / (float)(int)local_120;
        pfVar5 = (float *)FUN_005acee0(local_20,local_120,&local_e4,&local_88);
        local_11c = *pfVar5;
        local_118 = pfVar5[1];
        local_114 = pfVar5[2];
        local_110 = pfVar5[3];
        local_c4 = local_114 + local_114;
        local_124 = local_110 + local_110;
        local_b8 = local_11c * (local_118 + local_118);
        local_b4 = local_11c * local_c4;
        local_a8 = local_11c * local_124;
        local_ac = local_118 * (local_118 + local_118);
        local_c0 = local_118 * local_c4;
        local_bc = local_118 * local_124;
        local_c4 = local_114 * local_c4;
        local_b0 = local_114 * local_124;
        local_124 = local_110 * local_124;
        FUN_00409630(0,1.0 - (local_124 + local_c4),local_c0 + local_a8,local_bc - local_b4);
        FUN_00409630(1,local_c0 - local_a8,1.0 - (local_124 + local_ac),local_b0 + local_b8);
        FUN_00409630(2,local_bc + local_b4,local_b0 - local_b8,1.0 - (local_c4 + local_ac));
        local_f0 = local_74;
        local_ec = local_68;
        local_e8 = local_5c;
        fVar10 = (float10)FUN_00408710();
        if (fVar10 <= (float10)1e-06) {
          local_f0 = 0.0;
          local_ec = 0.0;
          local_e8 = 0.0;
        }
        else {
          fVar10 = (float10)1.0 / fVar10;
          local_f0 = (float)((float10)local_74 * fVar10);
          local_ec = (float)((float10)local_68 * fVar10);
          local_e8 = (float)((float10)local_5c * fVar10);
        }
        puVar6 = (undefined4 *)FUN_004095a0(&local_a4,fVar2,&local_f0);
        puVar7 = (undefined4 *)(*piVar1 + (int)fVar9 * 0x18);
        *puVar7 = *puVar6;
        puVar7[1] = puVar6[1];
        puVar7[2] = puVar6[2];
        puVar7 = (undefined4 *)FUN_005acee0(local_10,local_120,&local_d4,&local_98);
        local_11c = (float)*puVar7;
        local_118 = (float)puVar7[1];
        local_114 = (float)puVar7[2];
        local_110 = (float)puVar7[3];
        FUN_0040a4e0(local_78);
        FUN_0040a4a0(1,&local_f0);
        FUN_004095d0();
        puVar6 = (undefined4 *)FUN_004095a0(local_54,fVar2,&local_f0);
        puVar7 = (undefined4 *)(*piVar1 + (*(int *)(param_1 + 0x6c) + (int)fVar9) * 0xc);
        *puVar7 = *puVar6;
        puVar7[1] = puVar6[1];
        puVar7[2] = puVar6[2];
        local_120 = *(float *)(param_1 + 0x6c);
        fVar9 = local_10c;
      } while ((int)local_10c < (int)local_120);
    }
  }
  return;
}


