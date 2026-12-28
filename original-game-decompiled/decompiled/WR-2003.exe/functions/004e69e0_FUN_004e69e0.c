
/* ==== FUN_004e69e0 @ 004e69e0 ==== 
 * signature: undefined FUN_004e69e0(void)
 * body: 004e69e0-004e71e9
 */

int FUN_004e69e0(int *param_1,int param_2,float param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  int local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float *local_11c;
  int local_118;
  float local_114;
  float local_110;
  float local_10c;
  float *local_108;
  float local_104;
  float local_100;
  float local_fc;
  int local_f8;
  uint local_f4;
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
  
  pfVar9 = *(float **)(param_1[0x3b] + 0x24);
  local_11c = *(float **)(param_1[0x3b] + 0x1c);
  local_108 = (float *)**(undefined4 **)(param_2 + 0x1bc);
  local_140 = *param_4;
  local_13c = param_4[3];
  local_138 = param_4[6];
  local_134 = (float)param_4[1];
  local_130 = (float)param_4[4];
  local_12c = (float)param_4[7];
  local_128 = (float)param_4[2];
  local_124 = (float)param_4[5];
  local_120 = (float)param_4[8];
  if (param_1[6] == 0) {
    piVar3 = param_1 + 0xb;
  }
  else {
    piVar3 = (int *)FUN_005b4ea0(local_24,param_1 + 0xb);
  }
  piVar11 = local_84;
  for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar11 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar11 = piVar11 + 1;
  }
  puVar4 = (undefined4 *)FUN_005b5090(&local_114,&local_140,local_84);
  local_140 = *puVar4;
  local_13c = puVar4[1];
  local_138 = puVar4[2];
  pfVar5 = (float *)FUN_005b5090(&local_114,&local_134,local_84);
  local_134 = *pfVar5;
  local_130 = pfVar5[1];
  local_12c = pfVar5[2];
  pfVar5 = (float *)FUN_005b5090(&local_114,&local_128,local_84);
  local_128 = *pfVar5;
  local_124 = pfVar5[1];
  uVar8 = (uint)*(ushort *)(local_154 + 0x274);
  local_120 = pfVar5[2];
  iVar7 = 0;
  local_118 = 0;
  local_f4 = uVar8;
  if (uVar8 != 0) {
    do {
      pfVar5 = *(float **)(*(int *)(local_154 + 0x270) + local_118 * 4);
      if ((param_3 <= 0.0) ||
         (param_3 <=
          (*pfVar5 * *local_108 + pfVar5[1] * local_108[1] + pfVar5[2] * local_108[2]) -
          local_108[3])) {
        local_f8 = iVar7 + 1;
        pfVar10 = pfVar5 + 0xc;
        *pfVar9 = *pfVar10;
        pfVar9[1] = pfVar5[0xd];
        pfVar9[2] = pfVar5[0xe];
        pfVar9[3] = pfVar5[0xf];
        pfVar9[4] = *pfVar10;
        pfVar9[5] = pfVar5[0xd];
        pfVar9[6] = pfVar5[0xe];
        pfVar9[7] = pfVar5[0xf];
        pfVar9[8] = *pfVar10;
        pfVar9[9] = pfVar5[0xd];
        pfVar9[10] = pfVar5[0xe];
        pfVar9[0xb] = pfVar5[0xf];
        pfVar9[0xc] = *pfVar10;
        pfVar9[0xd] = pfVar5[0xd];
        pfVar9[0xe] = pfVar5[0xe];
        pfVar9[0xf] = pfVar5[0xf];
        pfVar9[0x10] = *pfVar10;
        pfVar9[0x11] = pfVar5[0xd];
        pfVar9[0x12] = pfVar5[0xe];
        pfVar9[0x13] = pfVar5[0xf];
        pfVar9[0x14] = *pfVar10;
        pfVar9[0x15] = pfVar5[0xd];
        pfVar9[0x16] = pfVar5[0xe];
        pfVar9[0x17] = pfVar5[0xf];
        local_170 = pfVar5[0x14];
        pfVar9 = pfVar9 + 0x18;
        local_178 = local_128 * local_170;
        local_174 = local_124 * local_170;
        local_170 = local_120 * local_170;
        local_160 = *pfVar5;
        local_164 = pfVar5[0x16] * pfVar5[0x14];
        local_15c = pfVar5[1];
        local_158 = pfVar5[2];
        local_16c = local_134 * local_164;
        local_150 = *pfVar5;
        local_168 = local_130 * local_164;
        local_14c = pfVar5[1];
        local_148 = pfVar5[2];
        local_164 = local_12c * local_164;
        if (*(float *)(local_154 + 0x1a4) <= 0.0) {
          local_144 = pfVar5[0x19];
          if ((0.001 < local_144) || (local_144 < -0.001)) {
            FUN_005b4cb0(local_144,local_140,local_13c,local_138);
            pfVar5 = (float *)FUN_005b5090(local_30,&local_16c,local_84);
            local_16c = *pfVar5;
            local_168 = pfVar5[1];
            local_164 = pfVar5[2];
            pfVar5 = (float *)FUN_005b5090(local_54,&local_178,local_84);
            goto LAB_004e6e15;
          }
        }
        else {
          pfVar10 = pfVar5 + 6;
          if (pfVar5[8] <= pfVar5[2]) {
            pfVar6 = (float *)FUN_004096b0(local_3c,pfVar10);
            local_178 = *pfVar6;
            local_174 = pfVar6[1];
            local_150 = *pfVar10;
            local_170 = pfVar6[2];
            local_14c = pfVar5[7];
            local_148 = pfVar5[8];
          }
          else {
            pfVar6 = (float *)FUN_004096b0(local_60,pfVar5);
            local_178 = *pfVar6;
            local_174 = pfVar6[1];
            local_170 = pfVar6[2];
            local_160 = *pfVar10;
            local_15c = pfVar5[7];
            local_158 = pfVar5[8];
          }
          FUN_00409710();
          pfVar5 = (float *)FUN_00487750(local_48,pfVar5[0x14]);
LAB_004e6e15:
          local_178 = *pfVar5;
          local_174 = pfVar5[1];
          local_170 = pfVar5[2];
        }
        pfVar5 = local_11c;
        pfVar10 = local_11c + 3;
        local_ec = local_15c - local_168;
        local_e8 = local_158 - local_164;
        local_104 = (local_160 - local_16c) + local_178;
        local_100 = local_ec + local_174;
        *local_11c = local_104;
        local_fc = local_e8 + local_170;
        local_11c[1] = local_100;
        local_11c[2] = local_fc;
        FUN_0040e7d0((local_150 - local_16c) - local_178,(local_14c - local_168) - local_174,
                     (local_148 - local_164) - local_170);
        *pfVar10 = local_e4;
        pfVar5[4] = local_e0;
        pfVar5[5] = local_dc;
        FUN_0040e7d0(local_160 + local_16c,local_15c + local_168,local_158 + local_164);
        FUN_0040e7d0(local_d8 + local_178,local_d4 + local_174,local_d0 + local_170);
        pfVar5[6] = local_90;
        pfVar5[7] = local_8c;
        pfVar5[8] = local_88;
        FUN_0040e7d0(local_160 + local_16c,local_15c + local_168,local_158 + local_164);
        FUN_0040e7d0(local_b4 + local_178,local_b0 + local_174,local_ac + local_170);
        pfVar5[9] = local_c0;
        pfVar5[10] = local_bc;
        pfVar5[0xb] = local_b8;
        FUN_0040e7d0(local_150 - local_16c,local_14c - local_168,local_148 - local_164);
        FUN_0040e7d0(local_9c - local_178,local_98 - local_174,local_94 - local_170);
        pfVar5[0xc] = local_cc;
        pfVar5[0xd] = local_c8;
        pfVar5[0xe] = local_c4;
        FUN_0040e7d0(local_16c + local_150,local_14c + local_168,local_148 + local_164);
        FUN_0040e7d0(local_a8 - local_178,local_a4 - local_174,local_a0 - local_170);
        pfVar5[0xf] = local_114;
        pfVar5[0x10] = local_110;
        local_11c = pfVar5 + 0x12;
        pfVar5[0x11] = local_10c;
        uVar8 = local_f4;
        iVar7 = local_f8;
      }
      local_118 = local_118 + 1;
    } while (local_118 < (int)uVar8);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xb0))();
  (**(code **)(*piVar3 + 0x38))((iVar7 * 6) / 3);
  (**(code **)(*(int *)param_1[0x3b] + 0x2c))(iVar7 * 6);
  *(undefined2 *)(param_1[0x3b] + 0x2e) = 0xffff;
  FUN_004e7e80(param_1,iVar7);
  iVar1 = *(int *)(local_154 + 0x234);
  param_1[7] = *(int *)(local_154 + 0x16c);
  param_1[8] = *(int *)(local_154 + 0x170);
  iVar2 = *(int *)(local_154 + 0x174);
  param_1[10] = iVar1;
  param_1[9] = iVar2;
  iVar1 = param_1[0x3b];
  *(int *)(iVar1 + 0xc) = param_1[7];
  *(int *)(iVar1 + 0x10) = param_1[8];
  *(int *)(iVar1 + 0x14) = param_1[9];
  *(int *)(iVar1 + 0x18) = param_1[10];
  return iVar7;
}


