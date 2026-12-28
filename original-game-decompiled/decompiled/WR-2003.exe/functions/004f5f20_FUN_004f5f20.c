
/* ==== FUN_004f5f20 @ 004f5f20 ==== 
 * signature: undefined FUN_004f5f20(void)
 * body: 004f5f20-004f67cf
 */

int __thiscall FUN_004f5f20(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint3 uVar12;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined4 *puVar13;
  float *pfVar14;
  uint uVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
  undefined4 *local_170;
  int local_15c;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  int local_130;
  float fStack_12c;
  float local_128;
  float local_124;
  undefined4 local_120;
  undefined2 *local_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  undefined1 auStack_30 [12];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [24];
  
  uVar12 = (uint3)((uint)*(int *)(param_1 + 0xa0) >> 8);
  if (*(char *)(*(int *)(param_1 + 0xa0) + 0x69) == '\0') {
    return (uint)uVar12 << 8;
  }
  if (*(ushort *)(param_1 + 0x9c) == 0) {
    return (uint)uVar12 << 8;
  }
  uVar15 = (uint)*(ushort *)(param_1 + 0x9c);
  if (*(int *)(param_1 + 0xac) < (int)uVar15) {
    iVar7 = *(int *)(param_1 + 0xa8);
    uVar9 = *(undefined4 *)(iVar7 + 0xc);
    local_128 = *(float *)(iVar7 + 0x10);
    local_124 = *(float *)(iVar7 + 0x14);
    local_120 = *(undefined4 *)(iVar7 + 0x18);
    if (uVar15 % 10 != 0) {
      uVar15 = (uVar15 - uVar15 % 10) + 10;
    }
    iVar7 = FUN_004f5100(uVar15);
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0xa8) = iVar7;
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xac))(iVar7);
    iVar7 = *(int *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xac) = uVar15;
    *(undefined4 *)(iVar7 + 0xc) = uVar9;
    *(float *)(iVar7 + 0x10) = local_128;
    *(float *)(iVar7 + 0x14) = local_124;
    *(undefined4 *)(iVar7 + 0x18) = local_120;
  }
  iVar7 = *(int *)(*(int *)(param_1 + 0xa4) + 0xec);
  puVar13 = *(undefined4 **)(iVar7 + 0x1c);
  pfVar14 = *(float **)(iVar7 + 0x24);
  puVar16 = *(undefined4 **)(iVar7 + 0x28);
  local_11c = *(undefined2 **)(*(int *)(param_1 + 0xa8) + 0x3c);
  local_15c = 0;
  local_130 = 0;
  if (*(short *)(param_1 + 0x9c) != 0) {
    local_170 = puVar13 + -0xc;
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x98) + local_130 * 4);
      iVar3 = *(int *)(*(int *)(param_1 + 0xa0) + 0x30);
      switch(*(undefined4 *)(iVar3 + 0xc)) {
      default:
        pfVar8 = (float *)(param_2 + 0x140);
        goto LAB_004f60b9;
      case 1:
        fStack_150 = *(float *)(iVar3 + 0x1c);
        fStack_14c = *(float *)(iVar3 + 0x20);
        fStack_148 = *(float *)(iVar3 + 0x24);
        break;
      case 2:
        pfVar8 = (float *)(iVar3 + 0x1c);
LAB_004f60b9:
        fStack_150 = *pfVar8;
        fStack_14c = pfVar8[1];
        fStack_148 = pfVar8[2];
        break;
      case 3:
        fStack_150 = *(float *)(iVar7 + 8);
        fStack_14c = *(float *)(iVar7 + 0xc);
        fStack_148 = *(float *)(iVar7 + 0x10);
      }
      if ((*(int *)(iVar3 + 0xc) == 0) && (*(int *)(iVar3 + 8) == 0)) {
        fStack_118 = *(float *)(param_2 + 0x14c);
        fStack_114 = *(float *)(param_2 + 0x150);
        fStack_110 = *(float *)(param_2 + 0x154);
      }
      else {
        uVar9 = FUN_004f6800(auStack_30,param_2,iVar7);
        puVar17 = auStack_18;
        FUN_004f6870(auStack_24,param_2,iVar7);
        uVar9 = FUN_0040de90(puVar17,uVar9);
        FUN_004096e0(&fStack_78,0xbf800000,uVar9);
        fStack_118 = fStack_78;
        fStack_114 = fStack_74;
        fStack_110 = fStack_70;
      }
      fVar4 = *(float *)(iVar7 + 0x70) / *(float *)(iVar7 + 0x74);
      local_15c = local_15c + 1;
      fVar5 = 1.0 - fVar4;
      fVar1 = *(float *)(iVar7 + 0x7c);
      fVar2 = *(float *)(iVar7 + 0x80);
      *local_11c = 4;
      fVar1 = (fVar4 * fVar2 + fVar5 * fVar1) * 0.5;
      fStack_148 = fStack_148 * fVar1;
      fStack_14c = fStack_14c * fVar1;
      fStack_150 = fStack_150 * fVar1;
      local_11c = local_11c + 1;
      FUN_0040e7d0(fStack_150,fStack_14c,fStack_148);
      fVar2 = fStack_110 * fVar1;
      fVar6 = fStack_114 * fVar1;
      fVar1 = fStack_118 * fVar1;
      FUN_0040e7d0(fVar1,fVar6,fVar2);
      FUN_0040e7d0(*(float *)(iVar7 + 0x14) - fStack_54,*(float *)(iVar7 + 0x18) - fStack_50,
                   *(float *)(iVar7 + 0x1c) - fStack_4c);
      FUN_0040e7d0(fStack_3c - fStack_90,fStack_38 - fStack_8c,fStack_34 - fStack_88);
      *puVar13 = uStack_fc;
      puVar13[1] = uStack_f8;
      puVar13[2] = uStack_f4;
      FUN_0040e7d0(fStack_150,fStack_14c,fStack_148);
      FUN_0040e7d0(fVar1,fVar6,fVar2);
      FUN_0040e7d0(fStack_d8 + *(float *)(iVar7 + 0x14),fStack_d4 + *(float *)(iVar7 + 0x18),
                   fStack_d0 + *(float *)(iVar7 + 0x1c));
      FUN_0040e7d0(fStack_48 - fStack_c0,fStack_44 - fStack_bc,fStack_40 - fStack_b8);
      puVar13[3] = uStack_9c;
      puVar13[4] = uStack_98;
      puVar13[5] = uStack_94;
      FUN_0040e7d0(fStack_150,fStack_14c,fStack_148);
      FUN_0040e7d0(fVar1,fVar6,fVar2);
      FUN_0040e7d0(*(float *)(iVar7 + 0x14) - fStack_a8,*(float *)(iVar7 + 0x18) - fStack_a4,
                   *(float *)(iVar7 + 0x1c) - fStack_a0);
      FUN_0040e7d0(fStack_84 + fStack_6c,fStack_80 + fStack_68,fStack_7c + fStack_64);
      puVar13[6] = uStack_60;
      puVar13[7] = uStack_5c;
      puVar13[8] = uStack_58;
      FUN_0040e7d0(fStack_150,fStack_14c,fStack_148);
      FUN_0040e7d0(fVar1,fVar6,fVar2);
      FUN_0040e7d0(fStack_f0 + *(float *)(iVar7 + 0x14),fStack_ec + *(float *)(iVar7 + 0x18),
                   fStack_e8 + *(float *)(iVar7 + 0x1c));
      FUN_0040e7d0(fStack_e4 + fStack_cc,fStack_e0 + fStack_c8,fStack_dc + fStack_c4);
      puVar13[9] = uStack_b4;
      puVar13[10] = uStack_b0;
      puVar13[0xb] = uStack_ac;
      fStack_10c = *(float *)(iVar7 + 0x14);
      fStack_108 = *(float *)(iVar7 + 0x18);
      fStack_104 = *(float *)(iVar7 + 0x1c);
      local_170 = local_170 + 0xc;
      fStack_12c = DAT_00666fb8;
      local_128 = DAT_00666fbc;
      puVar13 = puVar13 + 0xc;
      local_124 = DAT_00666fc0;
      local_120 = 0;
      FUN_005b9c80(4,local_170);
      FUN_0040e7d0(fStack_10c - fStack_12c,fStack_108 - local_128,fStack_104 - local_124);
      pfVar8 = (float *)FUN_004f67e0();
      pfVar10 = (float *)FUN_004f67f0();
      CRect::CRect((CRect *)&fStack_140,0,0,0,0);
      fStack_140 = fVar4 * *pfVar10 + fVar5 * *pfVar8;
      fStack_13c = fVar4 * pfVar10[1] + fVar5 * pfVar8[1];
      fStack_138 = fVar4 * pfVar10[2] + fVar5 * pfVar8[2];
      fVar1 = pfVar8[3];
      fVar2 = pfVar10[3];
      *pfVar14 = fStack_140;
      pfVar14[1] = fStack_13c;
      fStack_134 = fVar4 * fVar2 + fVar5 * fVar1;
      pfVar14[2] = fStack_138;
      pfVar14[3] = fStack_134;
      pfVar14[4] = fStack_140;
      pfVar14[5] = fStack_13c;
      pfVar14[6] = fStack_138;
      pfVar14[7] = fStack_134;
      pfVar14[8] = fStack_140;
      pfVar14[9] = fStack_13c;
      pfVar14[10] = fStack_138;
      pfVar14[0xb] = fStack_134;
      pfVar14[0xc] = fStack_140;
      pfVar14[0xd] = fStack_13c;
      pfVar14[0xe] = fStack_138;
      pfVar14[0xf] = fStack_134;
      puVar11 = (undefined4 *)
                (*(short *)(*(int *)(iVar7 + 0x88) + 0x14) * 0x20 +
                *(int *)(*(int *)(*(int *)(iVar7 + 0x88) + 0x1c) + 0x14));
      *puVar16 = puVar11[4];
      puVar16[1] = puVar11[5];
      puVar16[2] = puVar11[6];
      puVar16[3] = puVar11[7];
      puVar16[4] = *puVar11;
      puVar16[5] = puVar11[1];
      puVar16[6] = puVar11[2];
      puVar16[7] = puVar11[3];
      pfVar14 = pfVar14 + 0x10;
      puVar16 = puVar16 + 8;
      local_130 = local_130 + 1;
    } while (local_130 < (int)(uint)*(ushort *)(param_1 + 0x9c));
  }
  FUN_005b2550(local_15c,*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x3c),
               *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x40));
  *(short *)(*(int *)(param_1 + 0xa8) + 0x34) = (short)local_15c * 2;
  *(undefined2 *)(*(int *)(param_1 + 0xa8) + 0x2e) = 0xffff;
  iVar7 = *(int *)(*(int *)(param_1 + 0x50) + 0x34);
  *(uint *)(iVar7 + 0xc) = *(int *)(iVar7 + 0xc) + (uint)*(ushort *)(param_1 + 0x9c) * 2;
  iVar7 = *(int *)(*(int *)(param_1 + 0x50) + 0x34);
  *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + *(int *)(param_1 + 0xac) * 2;
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}


