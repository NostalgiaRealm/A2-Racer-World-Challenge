
/* ==== FUN_004f16c0 @ 004f16c0 ==== 
 * signature: undefined FUN_004f16c0(void)
 * body: 004f16c0-004f1f3e
 */

uint __thiscall FUN_004f16c0(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  float *pfVar11;
  undefined4 *puVar12;
  float *pfVar13;
  uint uVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined1 *puVar17;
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
  
  uVar14 = *(uint *)(param_1 + 0xa0);
  if (*(char *)(uVar14 + 0x69) == '\0') {
    return uVar14 & 0xffffff00;
  }
  uVar3 = *(ushort *)(param_1 + 0x9c);
  if (uVar3 == 0) {
    return CONCAT22((short)(uVar14 >> 0x10),uVar3) & 0xffffff00;
  }
  uVar14 = (uint)uVar3;
  if (*(int *)(param_1 + 0xac) < (int)uVar14) {
    iVar8 = *(int *)(param_1 + 0xa8);
    uVar10 = *(undefined4 *)(iVar8 + 0xc);
    local_128 = *(float *)(iVar8 + 0x10);
    local_124 = *(float *)(iVar8 + 0x14);
    local_120 = *(undefined4 *)(iVar8 + 0x18);
    if (uVar14 % 10 != 0) {
      uVar14 = (uVar14 - uVar14 % 10) + 10;
    }
    iVar8 = FUN_004f0900(uVar14);
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
    if (*(int *)(param_1 + 0xa8) != 0) {
      FUN_00401960();
    }
    *(int *)(param_1 + 0xa8) = iVar8;
    (**(code **)(**(int **)(param_1 + 0xa4) + 0xac))(iVar8);
    iVar8 = *(int *)(param_1 + 0xa8);
    *(uint *)(param_1 + 0xac) = uVar14;
    *(undefined4 *)(iVar8 + 0xc) = uVar10;
    *(float *)(iVar8 + 0x10) = local_128;
    *(float *)(iVar8 + 0x14) = local_124;
    *(undefined4 *)(iVar8 + 0x18) = local_120;
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0xa4) + 0xec);
  puVar16 = *(undefined4 **)(iVar8 + 0x1c);
  pfVar13 = *(float **)(iVar8 + 0x24);
  puVar15 = *(undefined4 **)(iVar8 + 0x28);
  local_11c = *(undefined2 **)(*(int *)(param_1 + 0xa8) + 0x3c);
  local_15c = 0;
  local_130 = 0;
  if (*(short *)(param_1 + 0x9c) != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0x98) + local_130 * 4);
      iVar4 = *(int *)(*(int *)(param_1 + 0xa0) + 0x30);
      switch(*(undefined4 *)(iVar4 + 0xc)) {
      default:
        pfVar9 = (float *)(param_2 + 0x140);
        goto LAB_004f1850;
      case 1:
        fStack_150 = *(float *)(iVar4 + 0x1c);
        fStack_14c = *(float *)(iVar4 + 0x20);
        fStack_148 = *(float *)(iVar4 + 0x24);
        break;
      case 2:
        pfVar9 = (float *)(iVar4 + 0x1c);
LAB_004f1850:
        fStack_150 = *pfVar9;
        fStack_14c = pfVar9[1];
        fStack_148 = pfVar9[2];
        break;
      case 3:
        fStack_150 = *(float *)(iVar8 + 8);
        fStack_14c = *(float *)(iVar8 + 0xc);
        fStack_148 = *(float *)(iVar8 + 0x10);
      }
      if ((*(int *)(iVar4 + 0xc) == 0) && (*(int *)(iVar4 + 8) == 0)) {
        fStack_114 = *(float *)(param_2 + 0x150);
        fStack_110 = *(float *)(param_2 + 0x154);
        fStack_118 = *(float *)(param_2 + 0x14c);
      }
      else {
        uVar10 = FUN_004f1f70(auStack_30,param_2,iVar8);
        puVar17 = auStack_18;
        FUN_004f1fe0(auStack_24,param_2,iVar8);
        uVar10 = FUN_0040dc90(puVar17,uVar10);
        FUN_004095a0(&fStack_78,0xbf800000,uVar10);
        fStack_114 = fStack_74;
        fStack_110 = fStack_70;
        fStack_118 = fStack_78;
      }
      fVar5 = *(float *)(iVar8 + 0x70) / *(float *)(iVar8 + 0x74);
      local_15c = local_15c + 1;
      fVar6 = 1.0 - fVar5;
      fVar1 = *(float *)(iVar8 + 0x7c);
      fVar2 = *(float *)(iVar8 + 0x80);
      *local_11c = 4;
      fVar1 = (fVar5 * fVar2 + fVar6 * fVar1) * 0.5;
      fStack_148 = fStack_148 * fVar1;
      fStack_14c = fStack_14c * fVar1;
      fStack_150 = fStack_150 * fVar1;
      local_11c = local_11c + 1;
      FUN_004fa7b0(fStack_150,fStack_14c,fStack_148);
      fVar2 = fStack_110 * fVar1;
      fVar7 = fStack_114 * fVar1;
      fVar1 = fStack_118 * fVar1;
      FUN_004fa7b0(fVar1,fVar7,fVar2);
      FUN_004fa7b0(*(float *)(iVar8 + 0x14) - fStack_54,*(float *)(iVar8 + 0x18) - fStack_50,
                   *(float *)(iVar8 + 0x1c) - fStack_4c);
      FUN_004fa7b0(fStack_3c - fStack_90,fStack_38 - fStack_8c,fStack_34 - fStack_88);
      *puVar16 = uStack_fc;
      puVar16[1] = uStack_f8;
      puVar16[2] = uStack_f4;
      FUN_004fa7b0(fStack_150,fStack_14c,fStack_148);
      FUN_004fa7b0(fVar1,fVar7,fVar2);
      FUN_004fa7b0(fStack_d8 + *(float *)(iVar8 + 0x14),fStack_d4 + *(float *)(iVar8 + 0x18),
                   fStack_d0 + *(float *)(iVar8 + 0x1c));
      FUN_004fa7b0(fStack_48 - fStack_c0,fStack_44 - fStack_bc,fStack_40 - fStack_b8);
      puVar16[3] = uStack_9c;
      puVar16[4] = uStack_98;
      puVar16[5] = uStack_94;
      FUN_004fa7b0(fStack_150,fStack_14c,fStack_148);
      FUN_004fa7b0(fVar1,fVar7,fVar2);
      FUN_004fa7b0(*(float *)(iVar8 + 0x14) - fStack_a8,*(float *)(iVar8 + 0x18) - fStack_a4,
                   *(float *)(iVar8 + 0x1c) - fStack_a0);
      FUN_004fa7b0(fStack_84 + fStack_6c,fStack_80 + fStack_68,fStack_7c + fStack_64);
      puVar16[6] = uStack_60;
      puVar16[7] = uStack_5c;
      puVar16[8] = uStack_58;
      FUN_004fa7b0(fStack_150,fStack_14c,fStack_148);
      FUN_004fa7b0(fVar1,fVar7,fVar2);
      FUN_004fa7b0(fStack_f0 + *(float *)(iVar8 + 0x14),fStack_ec + *(float *)(iVar8 + 0x18),
                   fStack_e8 + *(float *)(iVar8 + 0x1c));
      FUN_004fa7b0(fStack_e4 + fStack_cc,fStack_e0 + fStack_c8,fStack_dc + fStack_c4);
      puVar16[9] = uStack_b4;
      puVar16[10] = uStack_b0;
      puVar16[0xb] = uStack_ac;
      fStack_10c = *(float *)(iVar8 + 0x14);
      fStack_108 = *(float *)(iVar8 + 0x18);
      fStack_104 = *(float *)(iVar8 + 0x1c);
      fStack_12c = DAT_00658938;
      local_128 = DAT_0065893c;
      local_124 = DAT_00658940;
      local_120 = 0;
      FUN_005af890(4,puVar16);
      FUN_004fa7b0(fStack_10c - fStack_12c,fStack_108 - local_128,fStack_104 - local_124);
      pfVar9 = (float *)FUN_004f1f50();
      pfVar11 = (float *)FUN_004f1f60();
      CRect::CRect((CRect *)&fStack_140,0,0,0,0);
      fStack_140 = fVar5 * *pfVar11 + fVar6 * *pfVar9;
      fStack_13c = fVar5 * pfVar11[1] + fVar6 * pfVar9[1];
      fStack_138 = fVar5 * pfVar11[2] + fVar6 * pfVar9[2];
      fVar1 = pfVar9[3];
      fVar2 = pfVar11[3];
      *pfVar13 = fStack_140;
      pfVar13[1] = fStack_13c;
      fStack_134 = fVar5 * fVar2 + fVar6 * fVar1;
      pfVar13[2] = fStack_138;
      pfVar13[3] = fStack_134;
      pfVar13[4] = fStack_140;
      pfVar13[5] = fStack_13c;
      pfVar13[6] = fStack_138;
      pfVar13[7] = fStack_134;
      pfVar13[8] = fStack_140;
      pfVar13[9] = fStack_13c;
      pfVar13[10] = fStack_138;
      pfVar13[0xb] = fStack_134;
      pfVar13[0xc] = fStack_140;
      pfVar13[0xd] = fStack_13c;
      pfVar13[0xe] = fStack_138;
      pfVar13[0xf] = fStack_134;
      puVar12 = (undefined4 *)
                (*(short *)(*(int *)(iVar8 + 0x88) + 0x14) * 0x20 +
                *(int *)(*(int *)(*(int *)(iVar8 + 0x88) + 0x1c) + 0x14));
      *puVar15 = puVar12[4];
      puVar15[1] = puVar12[5];
      puVar15[2] = puVar12[6];
      puVar15[3] = puVar12[7];
      puVar15[4] = *puVar12;
      puVar15[5] = puVar12[1];
      puVar15[6] = puVar12[2];
      puVar15[7] = puVar12[3];
      pfVar13 = pfVar13 + 0x10;
      puVar15 = puVar15 + 8;
      local_130 = local_130 + 1;
      puVar16 = puVar16 + 0xc;
    } while (local_130 < (int)(uint)*(ushort *)(param_1 + 0x9c));
  }
  FUN_005aac80(local_15c,*(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x3c),
               *(undefined4 *)(*(int *)(param_1 + 0xa8) + 0x40));
  *(short *)(*(int *)(param_1 + 0xa8) + 0x34) = (short)local_15c * 2;
  *(undefined2 *)(*(int *)(param_1 + 0xa8) + 0x2e) = 0xffff;
  iVar8 = *(int *)(*(int *)(param_1 + 0x50) + 0x34);
  *(uint *)(iVar8 + 0xc) = *(int *)(iVar8 + 0xc) + (uint)*(ushort *)(param_1 + 0x9c) * 2;
  iVar8 = *(int *)(*(int *)(param_1 + 0x50) + 0x34);
  *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + *(int *)(param_1 + 0xac) * 2;
  return CONCAT31((int3)((uint)iVar8 >> 8),1);
}


