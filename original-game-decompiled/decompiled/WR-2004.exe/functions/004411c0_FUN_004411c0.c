
/* ==== FUN_004411c0 @ 004411c0 ==== 
 * signature: undefined FUN_004411c0(void)
 * body: 004411c0-00441941
 */

undefined4 __thiscall
FUN_004411c0(int *param_1,int *param_2,int *param_3,undefined4 *param_4,float *param_5,int param_6,
            int param_7)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  float *pfVar15;
  float10 fVar16;
  float10 fVar17;
  int *local_160;
  float local_15c;
  int local_158;
  float local_150;
  uint local_144;
  float local_138;
  float local_124;
  float local_120;
  float local_11c;
  uint local_110 [4];
  float local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined1 local_d0 [16];
  undefined1 local_c0 [16];
  undefined1 local_b0 [16];
  int *local_a0;
  int *local_9c [2];
  int local_94 [2];
  undefined1 *local_8c;
  float local_88;
  float local_84 [3];
  int *local_78;
  int *local_74;
  undefined1 *local_70;
  int local_6c;
  int local_68;
  undefined1 *local_64;
  int *local_50;
  int *local_4c;
  float *local_48;
  int local_44;
  int local_40;
  undefined4 *local_3c;
  int *local_28;
  int *local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  
  iVar10 = param_1[1];
  param_1[1] = iVar10 + -1;
  if ((iVar10 + -1 < 0) && (iVar10 = FUN_0042ee40(1,param_2,1,param_3), iVar10 != 0)) {
    return 2;
  }
  pfVar15 = (float *)*param_4;
  pfVar1 = (float *)(param_4 + 2);
  fVar6 = (*pfVar15 - *pfVar1) * (float)param_4[0x16] +
          (pfVar15[2] - (float)param_4[4]) * (float)param_4[0x18] +
          (pfVar15[1] - (float)param_4[3]) * (float)param_4[0x17];
  uVar14 = (uint)fVar6 >> 0x1f;
  fVar7 = 1.0 / SQRT((float)param_4[0x18] * (float)param_4[0x18] +
                     (float)param_4[0x17] * (float)param_4[0x17] +
                     (float)param_4[0x16] * (float)param_4[0x16]);
  local_f0 = param_4[0x16];
  local_ec = param_4[0x17];
  local_e8 = param_4[0x18];
  FUN_00421fb0(&local_f0,&local_e0);
  FUN_00421f50(&local_e0,local_b0);
  *(float *)(*param_1 + 0x54) = ABS(fVar7 * fVar6);
  iVar10 = *param_1;
  *(float *)(iVar10 + 0x54) = *(float *)(iVar10 + 0x54) - *(float *)(iVar10 + 0x50);
  iVar10 = *param_1;
  fVar7 = ((float)uVar14 - 0.5) * fVar7;
  fVar7 = fVar7 + fVar7;
  *(float *)(iVar10 + 0x60) = local_e0 * fVar7;
  *(float *)(iVar10 + 100) = local_dc * fVar7;
  *(float *)(iVar10 + 0x68) = local_d8 * fVar7;
  iVar10 = *(int *)(param_6 + 8);
  iVar2 = *(int *)(param_7 + 8);
  iVar3 = *param_1;
  *(float *)(iVar3 + 0x58) =
       (*(float *)(iVar10 + 0x5c) - *(float *)(iVar2 + 0x5c)) * *(float *)(iVar3 + 0x60) +
       (*(float *)(iVar10 + 100) - *(float *)(iVar2 + 100)) * *(float *)(iVar3 + 0x68) +
       (*(float *)(iVar10 + 0x60) - *(float *)(iVar2 + 0x60)) * *(float *)(iVar3 + 100);
  FUN_00420320(*param_4,param_7,param_6,local_d0);
  FUN_00420320(param_4[1],param_7,param_6,local_c0);
  local_9c[0] = (int *)param_4[0x13];
  local_a0 = param_2 + ((*param_2 << 1) >> 0x11);
  local_9c[1] = (int *)local_d0;
  local_78 = param_2;
  local_8c = local_b0;
  local_94[1] = param_6;
  local_94[0] = param_7;
  local_74 = local_9c[0] + ((*local_9c[0] << 1) >> 0x11);
  local_70 = local_c0;
  local_68 = param_6;
  local_6c = param_7;
  local_64 = local_b0;
  local_50 = param_3 + ((*param_3 << 1) >> 0x11);
  local_4c = (int *)param_4[0x12];
  local_48 = pfVar1;
  local_28 = param_3;
  local_3c = &local_f0;
  local_40 = param_7;
  local_44 = param_6;
  local_20 = param_4 + 6;
  local_24 = local_4c + ((*local_4c << 1) >> 0x11);
  local_18 = param_7;
  local_1c = param_6;
  local_14 = &local_f0;
  local_160 = (int *)0x0;
  pfVar15 = &local_88;
  do {
    puVar11 = (uint *)((uint)pfVar15[-6] & 0xfffffff0);
    FUN_00420ed0(pfVar15[-6],puVar11 + ((*puVar11 & 0xfff) + 1) * -4,pfVar15);
    pfVar4 = (float *)pfVar15[-1];
    local_110[(int)local_160] =
         (uint)(*pfVar15 * *pfVar4 + pfVar4[1] * pfVar15[1] + pfVar15[2] * pfVar4[2]) >> 0x1f ^
         (int)local_160 >> 1 ^ uVar14;
    local_160 = (int *)((int)local_160 + 1);
    pfVar15 = pfVar15 + 10;
  } while ((int)local_160 < 4);
  local_138 = -4e-06;
  local_160 = (int *)0x0;
  local_150 = 0.0;
  local_158 = 0;
  local_15c = 0.0;
  local_144 = 0;
  pfVar15 = local_84;
  do {
    uVar12 = local_110[local_144] ^ local_144 ^ uVar14;
    pfVar4 = (float *)local_9c[(local_144 ^ uVar14) * 10 + 1];
    pfVar5 = (float *)local_9c[(local_144 ^ uVar14 ^ 1) * 10 + 1];
    fVar6 = *pfVar4 - *pfVar5;
    fVar7 = pfVar4[1] - pfVar5[1];
    fVar8 = pfVar4[2] - pfVar5[2];
    fVar9 = fVar6 * pfVar15[-1] + fVar8 * pfVar15[1] + fVar7 * *pfVar15;
    if (fVar9 < 0.0) {
      fVar16 = (float10)FUN_0041e750(*pfVar15 * *pfVar15 +
                                     pfVar15[1] * pfVar15[1] + pfVar15[-1] * pfVar15[-1]);
      fVar17 = (float10)FUN_0041e750(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
      fVar16 = fVar17 * (float10)fVar9 * (float10)(float)fVar16;
      if ((fVar16 < (float10)local_138) &&
         (FUN_004204e0(*(undefined4 *)((int)pfVar15[-3] + 4),pfVar15[-7],local_9c[uVar12 * 10 + 1],
                       &local_100), 0.0 < local_100)) {
        local_160 = local_9c[uVar12 * 10];
        local_158 = local_94[uVar12 * 10];
        local_150 = pfVar15[-7];
        local_15c = pfVar15[-3];
        local_124 = local_100;
        local_120 = local_fc;
        local_11c = local_f8;
        local_138 = (float)fVar16;
      }
    }
    local_144 = local_144 + 1;
    pfVar15 = pfVar15 + 10;
  } while ((int)local_144 < 4);
  if (local_160 == (int *)0x0) {
    iVar10 = *(int *)(param_6 + 0x10);
    *(int **)(iVar10 + 0x14) = param_2;
    *(undefined2 *)(iVar10 + 0x1a) = 1;
    iVar10 = *(int *)(param_7 + 0x10);
    *(undefined2 *)(iVar10 + 0x1a) = 1;
    *(int **)(iVar10 + 0x14) = param_3;
    if (local_110[1] + local_110[0] == 2) {
      iVar10 = *(int *)(param_6 + 0x10);
      *(int **)(iVar10 + 0x14) = param_2;
      *(undefined2 *)(iVar10 + 0x1a) = 5;
      iVar10 = *(int *)(param_7 + 0x10);
      *(undefined2 *)(iVar10 + 0x1a) = 2;
      *(int **)(iVar10 + 0x14) = param_3;
      FUN_0041e760(local_d0,local_c0,param_5[2] / (param_5[3] + param_5[2]));
      return 3;
    }
    if (local_110[3] + local_110[2] != 2) {
      return 1;
    }
    iVar10 = *(int *)(param_6 + 0x10);
    *(undefined2 *)(iVar10 + 0x1a) = 2;
    *(int **)(iVar10 + 0x14) = param_2;
    FUN_0041e760(pfVar1,param_4 + 6,*param_5 / (param_5[1] + *param_5));
    iVar10 = *(int *)(param_7 + 0x10);
    *(int **)(iVar10 + 0x14) = param_3;
    *(undefined2 *)(iVar10 + 0x1a) = 5;
    return 3;
  }
  iVar10 = *param_1;
  if (*(int *)(local_158 + 0x10) != (*(uint *)(iVar10 + 0x14) >> 8 & 3) * 0x1c + 0x18 + iVar10) {
    *(uint *)(iVar10 + 0x14) = *(uint *)(iVar10 + 0x14) ^ 0x100;
  }
  if (-1 < (int)((uint)local_120 | (uint)local_11c | (uint)local_124)) {
    FUN_00420200(local_160,local_158,local_15c,local_110);
    uVar13 = FUN_00440840(local_160,local_110,local_150,local_158,local_15c);
    return uVar13;
  }
  if (0.0 <= local_11c) {
    uVar13 = FUN_00440c90(local_160,
                          *(int *)(&DAT_0062d8fc + ((uint)local_150 & 0xc)) + (int)local_150,
                          local_158,local_15c);
    return uVar13;
  }
  if (local_120 < 0.0) {
    uVar14 = (uint)local_150 & 0xc;
    fVar16 = (float10)FUN_00421470(local_160,*(int *)(&DAT_0062d8fc + uVar14) + (int)local_150,
                                   local_158,local_15c);
    fVar17 = (float10)FUN_00421470(local_160,
                                   *(int *)(&DAT_0062d90c + uVar14) + (int)local_150 +
                                   ((*(int *)(*(int *)(&DAT_0062d90c + uVar14) + (int)local_150) <<
                                    1) >> 0x11) * 4,local_158,local_15c);
    if ((float10)(float)fVar16 <= fVar17) {
      iVar10 = *(int *)(&DAT_0062d8fc + uVar14);
    }
    else {
      iVar10 = *(int *)(&DAT_0062d90c + uVar14);
    }
    uVar13 = FUN_00440c90(local_160,iVar10 + (int)local_150,local_158,local_15c);
    return uVar13;
  }
  uVar13 = FUN_00440c90(local_160,*(int *)(&DAT_0062d90c + ((uint)local_150 & 0xc)) + (int)local_150
                        ,local_158,local_15c);
  return uVar13;
}


