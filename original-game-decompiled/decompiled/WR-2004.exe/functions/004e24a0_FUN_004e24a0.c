
/* ==== FUN_004e24a0 @ 004e24a0 ==== 
 * signature: undefined FUN_004e24a0(void)
 * body: 004e24a0-004e2ca6
 */

int FUN_004e24a0(int *param_1,int param_2,float param_3,undefined4 *param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  int local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  int local_130;
  float local_12c;
  float local_128;
  float local_124;
  int local_120;
  float local_11c;
  float *local_118;
  float local_114;
  uint local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined1 local_fc [8];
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
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  int local_84 [9];
  undefined1 local_60 [12];
  undefined1 local_54 [12];
  undefined1 local_48 [12];
  undefined1 local_3c [12];
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  pfVar12 = *(float **)(param_1[0x3b] + 0x24);
  pfVar13 = *(float **)(param_1[0x3b] + 0x1c);
  local_118 = (float *)**(undefined4 **)(param_2 + 0x1bc);
  local_154 = *param_4;
  local_150 = param_4[3];
  local_14c = param_4[6];
  local_148 = (float)param_4[1];
  local_144 = (float)param_4[4];
  local_140 = (float)param_4[7];
  local_13c = (float)param_4[2];
  local_138 = (float)param_4[5];
  local_134 = (float)param_4[8];
  if (param_1[6] == 0) {
    piVar6 = param_1 + 0xb;
  }
  else {
    piVar6 = (int *)FUN_005ad420(local_24,param_1 + 0xb);
  }
  piVar14 = local_84;
  for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
    *piVar14 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar14 = piVar14 + 1;
  }
  puVar7 = (undefined4 *)FUN_005ad610(local_fc,&local_154,local_84);
  local_154 = *puVar7;
  local_150 = puVar7[1];
  local_14c = puVar7[2];
  pfVar8 = (float *)FUN_005ad610(local_fc,&local_148,local_84);
  local_148 = *pfVar8;
  local_144 = pfVar8[1];
  local_140 = pfVar8[2];
  pfVar8 = (float *)FUN_005ad610(local_fc,&local_13c,local_84);
  local_13c = *pfVar8;
  local_138 = pfVar8[1];
  uVar11 = (uint)*(ushort *)(local_174 + 0x274);
  local_134 = pfVar8[2];
  iVar10 = 0;
  local_130 = 0;
  local_110 = uVar11;
  if (uVar11 != 0) {
    iVar10 = 0;
    do {
      pfVar8 = *(float **)(*(int *)(local_174 + 0x270) + local_130 * 4);
      if ((param_3 <= 0.0) ||
         (param_3 <=
          (*pfVar8 * *local_118 + pfVar8[1] * local_118[1] + pfVar8[2] * local_118[2]) -
          local_118[3])) {
        local_120 = iVar10 + 1;
        pfVar1 = pfVar8 + 0xc;
        *pfVar12 = *pfVar1;
        pfVar12[1] = pfVar8[0xd];
        pfVar12[2] = pfVar8[0xe];
        pfVar12[3] = pfVar8[0xf];
        pfVar12[4] = *pfVar1;
        pfVar12[5] = pfVar8[0xd];
        pfVar12[6] = pfVar8[0xe];
        pfVar12[7] = pfVar8[0xf];
        pfVar12[8] = *pfVar1;
        pfVar12[9] = pfVar8[0xd];
        pfVar12[10] = pfVar8[0xe];
        pfVar12[0xb] = pfVar8[0xf];
        pfVar12[0xc] = *pfVar1;
        pfVar12[0xd] = pfVar8[0xd];
        pfVar12[0xe] = pfVar8[0xe];
        pfVar12[0xf] = pfVar8[0xf];
        pfVar12[0x10] = *pfVar1;
        pfVar12[0x11] = pfVar8[0xd];
        pfVar12[0x12] = pfVar8[0xe];
        pfVar12[0x13] = pfVar8[0xf];
        pfVar12[0x14] = *pfVar1;
        pfVar12[0x15] = pfVar8[0xd];
        pfVar12[0x16] = pfVar8[0xe];
        pfVar12[0x17] = pfVar8[0xf];
        local_184 = pfVar8[0x14];
        pfVar12 = pfVar12 + 0x18;
        local_18c = local_13c * local_184;
        local_188 = local_138 * local_184;
        local_184 = local_134 * local_184;
        local_16c = *pfVar8;
        local_178 = pfVar8[0x16] * pfVar8[0x14];
        local_168 = pfVar8[1];
        local_164 = pfVar8[2];
        local_180 = local_148 * local_178;
        local_160 = *pfVar8;
        local_17c = local_144 * local_178;
        local_15c = pfVar8[1];
        local_158 = pfVar8[2];
        local_178 = local_140 * local_178;
        if (*(float *)(local_174 + 0x1a4) <= 0.0) {
          local_170 = pfVar8[0x19];
          if ((0.001 < local_170) || (local_170 < -0.001)) {
            FUN_005ad2c0(local_170,local_154,local_150,local_14c);
            pfVar8 = (float *)FUN_005ad610(local_30,&local_180,local_84);
            local_180 = *pfVar8;
            local_17c = pfVar8[1];
            local_178 = pfVar8[2];
            pfVar8 = (float *)FUN_005ad610(local_54,&local_18c,local_84);
            goto LAB_004e28d0;
          }
        }
        else {
          pfVar1 = pfVar8 + 6;
          if (pfVar8[8] <= pfVar8[2]) {
            pfVar9 = (float *)FUN_00409570(local_3c,pfVar1);
            local_18c = *pfVar9;
            local_188 = pfVar9[1];
            local_160 = *pfVar1;
            local_184 = pfVar9[2];
            local_15c = pfVar8[7];
            local_158 = pfVar8[8];
          }
          else {
            pfVar9 = (float *)FUN_00409570(local_60,pfVar8);
            local_18c = *pfVar9;
            local_188 = pfVar9[1];
            local_184 = pfVar9[2];
            local_16c = *pfVar1;
            local_168 = pfVar8[7];
            local_164 = pfVar8[8];
          }
          FUN_004095d0();
          pfVar8 = (float *)FUN_00485660(local_48,pfVar8[0x14]);
LAB_004e28d0:
          local_18c = *pfVar8;
          local_188 = pfVar8[1];
          local_184 = pfVar8[2];
        }
        local_f4 = local_164 - local_178;
        local_108 = (local_16c - local_180) + local_18c;
        local_104 = (local_168 - local_17c) + local_188;
        *pfVar13 = local_108;
        local_100 = local_f4 + local_184;
        pfVar13[1] = local_104;
        local_11c = local_160 - local_180;
        pfVar13[2] = local_100;
        local_124 = local_15c - local_17c;
        local_10c = local_158 - local_178;
        FUN_004fa7b0(local_11c - local_18c,local_124 - local_188,local_10c - local_184);
        fVar4 = local_164 + local_178;
        pfVar13[3] = local_e4;
        fVar5 = local_168 + local_17c;
        pfVar13[4] = local_e0;
        pfVar13[5] = local_dc;
        local_12c = local_16c + local_180;
        local_128 = fVar4;
        local_114 = fVar5;
        FUN_004fa7b0(local_12c,fVar5,fVar4);
        FUN_004fa7b0(local_f0 + local_18c,local_ec + local_188,local_e8 + local_184);
        pfVar13[6] = local_d8;
        pfVar13[7] = local_d4;
        pfVar13[8] = local_d0;
        FUN_004fa7b0(local_12c,fVar5,fVar4);
        FUN_004fa7b0(local_90 + local_18c,local_8c + local_188,local_88 + local_184);
        pfVar13[9] = local_b4;
        pfVar13[10] = local_b0;
        pfVar13[0xb] = local_ac;
        FUN_004fa7b0(local_11c,local_124,local_10c);
        FUN_004fa7b0(local_c0 - local_18c,local_bc - local_188,local_b8 - local_184);
        pfVar13[0xc] = local_9c;
        pfVar13[0xd] = local_98;
        pfVar13[0xe] = local_94;
        FUN_004fa7b0(local_180 + local_160,local_15c + local_17c,local_158 + local_178);
        FUN_004fa7b0(local_cc - local_18c,local_c8 - local_188,local_c4 - local_184);
        pfVar13[0xf] = local_a8;
        pfVar13[0x10] = local_a4;
        pfVar13[0x11] = local_a0;
        pfVar13 = pfVar13 + 0x12;
        uVar11 = local_110;
        iVar10 = local_120;
      }
      local_130 = local_130 + 1;
    } while (local_130 < (int)uVar11);
  }
  piVar6 = (int *)(**(code **)(*param_1 + 0xb0))();
  (**(code **)(*piVar6 + 0x38))((iVar10 * 6) / 3);
  (**(code **)(*(int *)param_1[0x3b] + 0x2c))(iVar10 * 6);
  *(undefined2 *)(param_1[0x3b] + 0x2e) = 0xffff;
  FUN_004e38c0(param_1,iVar10);
  iVar2 = *(int *)(local_174 + 0x234);
  param_1[7] = *(int *)(local_174 + 0x16c);
  param_1[8] = *(int *)(local_174 + 0x170);
  iVar3 = *(int *)(local_174 + 0x174);
  param_1[10] = iVar2;
  param_1[9] = iVar3;
  iVar2 = param_1[0x3b];
  *(int *)(iVar2 + 0xc) = param_1[7];
  *(int *)(iVar2 + 0x10) = param_1[8];
  *(int *)(iVar2 + 0x14) = param_1[9];
  *(int *)(iVar2 + 0x18) = param_1[10];
  return iVar10;
}


