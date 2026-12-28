
/* ==== FUN_00472510 @ 00472510 ==== 
 * signature: undefined FUN_00472510(void)
 * body: 00472510-00473061
 */

void __fastcall FUN_00472510(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  short sVar5;
  undefined4 *puVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  float10 fVar14;
  undefined4 *local_158;
  float local_154;
  float local_150;
  short *local_148;
  int local_144;
  undefined4 *local_140;
  undefined4 *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  int local_130;
  int local_12c;
  undefined4 *local_128;
  int local_124;
  uint local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float *local_ec;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  uint local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint local_8c;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_68;
  float local_64;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_18;
  float local_14;
  float local_8;
  float local_4;
  
  if (*(char *)(param_1 + 0x51) != '\0') {
    *(undefined1 *)(param_1 + 0x51) = 0;
    if (*(int *)(param_1 + 0x4c) == -1) {
      FUN_00478090(param_1 + 0x48);
    }
    else {
      if (DAT_00664600 == 0) {
        iVar12 = FUN_00423d90(0x18);
        if (iVar12 == 0) {
          DAT_00664600 = 0;
        }
        else {
          DAT_00664600 = FUN_0047c360();
        }
      }
      uVar8 = FUN_0047c750(*(undefined4 *)(param_1 + 0x4c));
      FUN_00478090(uVar8);
    }
    iVar12 = 0;
    local_8c = (uint)*(ushort *)(local_12c + 2);
    local_140 = (undefined4 *)0x0;
    iVar11 = local_8c * 4;
    local_148 = (short *)(iVar11 + 4);
    iVar1 = local_8c * 3 + 3;
    iVar3 = *(int *)(*(int *)(param_1 + 0x6c) + 0xec);
    local_120 = iVar1 * 2;
    if (((short *)(*(ushort *)(iVar3 + 8) + 4) == local_148) && (*(char *)(param_1 + 0x53) == '\0'))
    {
      local_134 = *(undefined4 **)(iVar3 + 0x1c);
      local_128 = *(undefined4 **)(iVar3 + 0x28);
      local_140 = *(undefined4 **)(iVar3 + 0x24);
      bVar4 = false;
      local_138 = (undefined4 *)0x0;
    }
    else {
      bVar4 = true;
      *(undefined1 *)(param_1 + 0x53) = 0;
      local_134 = (undefined4 *)FUN_00423d90((int)local_148 * 0xc);
      if (local_134 == (undefined4 *)0x0) {
        local_134 = (undefined4 *)0x0;
      }
      else {
        local_108 = iVar11 + 3;
      }
      local_128 = (undefined4 *)FUN_00423d90((int)local_148 * 8);
      if (local_128 == (undefined4 *)0x0) {
        local_128 = (undefined4 *)0x0;
      }
      else {
        local_108 = iVar11 + 3;
      }
      local_138 = (undefined4 *)FUN_00423d90(iVar1 * 4);
      if (*(char *)(param_1 + 0x39) != '\0') {
        local_140 = (undefined4 *)FUN_00423d90((int)local_148 * 0x10);
        if (local_140 == (undefined4 *)0x0) {
          local_140 = (undefined4 *)0x0;
        }
        else {
          puVar6 = local_140 + 2;
          iVar11 = iVar11 + 4;
          do {
            puVar6[-2] = 0;
            puVar6[-1] = 0;
            *puVar6 = 0;
            puVar6[1] = 0;
            puVar6 = puVar6 + 4;
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
        }
      }
    }
    iVar11 = 0;
    local_154 = 0.0;
    local_150 = 0.0;
    local_130 = 0;
    FUN_00477f20();
    if (local_148 != (short *)0x0) {
      local_158 = local_140;
      puVar6 = local_128;
      puVar9 = local_134;
      do {
        *puVar9 = DAT_00666fb8;
        puVar9[1] = DAT_00666fbc;
        puVar9[2] = DAT_00666fc0;
        *puVar6 = DAT_00666b58;
        puVar6[1] = DAT_00666b5c;
        if (local_140 != (undefined4 *)0x0) {
          local_e8 = 0.0;
          *local_158 = 0;
          local_e4 = 0.0;
          local_158[1] = 0;
          local_e0 = 0;
          local_158[2] = 0;
          local_dc = 0;
          local_158[3] = 0;
        }
        local_158 = local_158 + 4;
        puVar9 = puVar9 + 3;
        puVar6 = puVar6 + 2;
        local_148 = (short *)((int)local_148 + -1);
      } while (local_148 != (short *)0x0);
    }
    if ((local_138 != (undefined4 *)0x0) && (0 < (int)local_120)) {
      puVar6 = local_138;
      for (uVar10 = local_120 >> 1; uVar10 != 0; uVar10 = uVar10 - 1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      for (uVar10 = (uint)((local_120 & 1) != 0); uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined2 *)puVar6 = 0;
        puVar6 = (undefined4 *)((int)puVar6 + 2);
      }
    }
    local_158 = *(undefined4 **)(param_1 + 0x40);
    if ((int)local_158 < 1) {
      local_158 = (undefined4 *)0x1;
    }
    else if (0x96 < (int)local_158) {
      local_158 = (undefined4 *)0x96;
    }
    fVar2 = (*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x70)) / (float)(int)local_158;
    *(float *)(param_1 + 0x78) = fVar2;
    local_c4 = fVar2 * *(float *)(param_1 + 0x34);
    local_cc = local_c4 * *(float *)(param_1 + 0x60);
    local_c8 = local_c4 * *(float *)(param_1 + 100);
    local_c4 = local_c4 * *(float *)(param_1 + 0x68);
    fVar2 = fVar2 * *(float *)(param_1 + 0x30);
    local_104 = fVar2 * *(float *)(param_1 + 0x54);
    local_100 = fVar2 * *(float *)(param_1 + 0x58);
    local_f8 = local_104 + *(float *)(param_1 + 0x7c);
    local_f4 = local_100 + *(float *)(param_1 + 0x80);
    local_11c = local_f8 + local_cc;
    local_118 = local_f4 + local_c8;
    local_114 = fVar2 * *(float *)(param_1 + 0x5c) + *(float *)(param_1 + 0x84) + local_c4;
    do {
      uVar10 = FUN_00471780(&local_12c,iVar12);
      local_120 = uVar10;
      if (uVar10 == 0) {
        iVar12 = 1;
        local_150 = (*(float *)(param_1 + 0x14) + 1.0) * *(float *)(param_1 + 0x78) + local_150;
        if ((*(char *)(param_1 + 0x18) != '\0') &&
           (*(float *)(param_1 + 0x70) < local_150 + *(float *)(param_1 + 0x78))) break;
      }
      else {
        uVar8 = FUN_004778f0(&local_108,iVar12,uVar10 - iVar12);
        FUN_004780e0(uVar8);
        FUN_004780a0();
        fVar13 = (float10)FUN_00471660(&local_124);
        iVar12 = *(int *)(param_1 + 8);
        if (iVar12 == 0) {
          local_154 = 0.0;
        }
        else if (iVar12 == 1) {
          local_154 = *(float *)(param_1 + 0x74) - (float)fVar13;
        }
        else if (iVar12 == 2) {
          local_154 = (*(float *)(param_1 + 0x74) - (float)fVar13) * 0.5;
        }
        local_158 = (undefined4 *)0x0;
        if (*(short *)(local_124 + 2) != 0) {
          local_148 = (short *)(local_138 + iVar11 * 3 + 1);
          local_13c = local_140 + iVar11 * 0x10 + 8;
          puVar6 = local_128 + iVar11 * 8 + 4;
          pfVar7 = (float *)(local_134 + iVar11 * 0xc + 6);
          local_ec = pfVar7;
          do {
            iVar12 = *(int *)(param_1 + 0x3c);
            puVar9 = (undefined4 *)
                     (iVar12 + 0xc + (uint)*(byte *)((int)local_158 + 6U + local_124) * 0x14);
            if (*(char *)((int)puVar9 + 0x11) == '\0') {
              puVar9 = (undefined4 *)(iVar12 + 0x28c);
            }
            if (local_158 == (undefined4 *)0x0) {
              fVar13 = (float10)FUN_004845f0();
              if (fVar13 <= (float10)0.0) {
                local_d8 = 0.0;
              }
              else {
                fVar13 = (float10)FUN_00484600();
                fVar14 = (float10)FUN_004845f0();
                local_d8 = (float)(((float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x1418) /
                                   (float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x141c)) *
                                   ((float10)(float)fVar13 / fVar14) *
                                  (float10)*(float *)(param_1 + 0x78));
              }
              local_10c = *(float *)(param_1 + 0x78);
              fVar13 = (float10)0.0;
              local_110 = local_d8;
              local_d4 = local_10c;
            }
            else {
              uVar10 = (uint)*(byte *)((int)local_158 + 5U + local_124);
              local_144 = iVar12 + 0xc + uVar10 * 0x14;
              if (*(char *)(iVar12 + 0x1d + uVar10 * 0x14) == '\0') {
                local_144 = iVar12 + 0x28c;
              }
              pfVar7 = (float *)FUN_004715b0(&local_cc,local_144,puVar9);
              local_110 = *pfVar7;
              local_10c = pfVar7[1];
              iVar12 = *(int *)(param_1 + 0x3c);
              iVar11 = *(int *)(iVar12 + 0x140c);
              if (iVar11 == 0) {
                local_d0 = (uint)local_d0._1_3_ << 8;
              }
              else {
                local_d0 = CONCAT31(local_d0._1_3_,
                                    *(undefined1 *)
                                     ((uint)*(byte *)(puVar9 + 4) +
                                     iVar11 + (uint)*(byte *)(local_144 + 0x10) * 0x100));
              }
              uVar10 = local_d0 & 0xff;
              fVar2 = *(float *)(param_1 + 0x78);
              fVar13 = (float10)FUN_004845f0();
              fVar13 = (float10)((float)uVar10 * fVar2) /
                       (fVar13 * (float10)*(float *)(iVar12 + 0x141c));
              pfVar7 = local_ec;
            }
            uVar10 = local_120;
            if (*(char *)(param_1 + 0x18) == '\0') {
LAB_00472afa:
              fVar13 = (float10)local_154 - fVar13;
              fVar2 = local_110 + local_154;
              fVar14 = (float10)local_10c + (float10)local_150;
              local_2c = (float)(fVar14 * (float10)*(float *)(param_1 + 100));
              local_28 = (float)(fVar14 * (float10)*(float *)(param_1 + 0x68));
              local_8 = (float)(fVar13 * (float10)*(float *)(param_1 + 0x58));
              local_4 = (float)(fVar13 * (float10)*(float *)(param_1 + 0x5c));
              local_68 = local_8 + local_118;
              local_64 = local_4 + local_114;
              local_b8 = (float)(fVar13 * (float10)*(float *)(param_1 + 0x54) + (float10)local_11c +
                                fVar14 * (float10)*(float *)(param_1 + 0x60));
              local_b4 = local_68 + local_2c;
              local_b0 = local_64 + local_28;
              local_18 = (float)(fVar14 * (float10)*(float *)(param_1 + 0x60));
              local_14 = (float)(fVar14 * (float10)*(float *)(param_1 + 100));
              local_44 = fVar2 * *(float *)(param_1 + 0x58);
              local_40 = fVar2 * *(float *)(param_1 + 0x5c);
              local_5c = local_44 + local_118;
              local_58 = local_40 + local_114;
              local_ac = fVar2 * *(float *)(param_1 + 0x54) + local_11c + local_18;
              local_a8 = local_5c + local_14;
              local_a4 = (float)((float10)local_58 + fVar14 * (float10)*(float *)(param_1 + 0x68));
              local_a0 = local_150 * *(float *)(param_1 + 0x60);
              local_9c = local_150 * *(float *)(param_1 + 100);
              local_98 = local_150 * *(float *)(param_1 + 0x68);
              local_54 = fVar2 * *(float *)(param_1 + 0x54);
              local_50 = fVar2 * *(float *)(param_1 + 0x58);
              local_3c = local_54 + local_11c;
              local_38 = local_50 + local_118;
              local_f8 = local_3c + local_a0;
              local_f4 = local_38 + local_9c;
              local_f0 = fVar2 * *(float *)(param_1 + 0x5c) + local_114 + local_98;
              local_80 = local_150 * *(float *)(param_1 + 0x60);
              local_7c = local_150 * *(float *)(param_1 + 100);
              local_78 = local_150 * *(float *)(param_1 + 0x68);
              local_24 = (float)(fVar13 * (float10)*(float *)(param_1 + 0x54));
              local_20 = (float)(fVar13 * (float10)*(float *)(param_1 + 0x58));
              fVar2 = *(float *)(param_1 + 0x5c);
              local_e8 = local_24 + local_11c;
              local_e4 = local_20 + local_118;
              pfVar7[-6] = local_b8;
              pfVar7[-5] = local_b4;
              pfVar7[-4] = local_b0;
              pfVar7[-3] = local_ac;
              local_104 = local_e8 + local_80;
              pfVar7[-2] = local_a8;
              pfVar7[-1] = local_a4;
              local_100 = local_e4 + local_7c;
              *pfVar7 = local_f8;
              pfVar7[1] = local_f4;
              pfVar7[2] = local_f0;
              pfVar7[3] = local_104;
              pfVar7[4] = local_100;
              local_fc = (float)(fVar13 * (float10)fVar2 + (float10)local_114 + (float10)local_78);
              pfVar7[5] = local_fc;
              local_c0 = *puVar9;
              local_bc = puVar9[3];
              puVar6[-4] = local_c0;
              puVar6[-3] = local_bc;
              local_74 = puVar9[2];
              local_70 = puVar9[3];
              puVar6[-2] = local_74;
              puVar6[-1] = local_70;
              local_94 = puVar9[2];
              local_90 = puVar9[1];
              *puVar6 = local_94;
              puVar6[1] = local_90;
              local_88 = *puVar9;
              local_84 = puVar9[1];
              puVar6[2] = local_88;
              puVar6[3] = local_84;
              if (local_140 != (undefined4 *)0x0) {
                puVar9 = (undefined4 *)(param_1 + 0x1c);
                local_13c[-8] = *puVar9;
                local_13c[-7] = *(undefined4 *)(param_1 + 0x20);
                local_13c[-6] = *(undefined4 *)(param_1 + 0x24);
                local_13c[-5] = *(undefined4 *)(param_1 + 0x28);
                local_13c[-4] = *puVar9;
                local_13c[-3] = *(undefined4 *)(param_1 + 0x20);
                local_13c[-2] = *(undefined4 *)(param_1 + 0x24);
                local_13c[-1] = *(undefined4 *)(param_1 + 0x28);
                *local_13c = *puVar9;
                local_13c[1] = *(undefined4 *)(param_1 + 0x20);
                local_13c[2] = *(undefined4 *)(param_1 + 0x24);
                local_13c[3] = *(undefined4 *)(param_1 + 0x28);
                local_13c[4] = *puVar9;
                local_13c[5] = *(undefined4 *)(param_1 + 0x20);
                local_13c[6] = *(undefined4 *)(param_1 + 0x24);
                local_13c[7] = *(undefined4 *)(param_1 + 0x28);
              }
              if (local_138 != (undefined4 *)0x0) {
                sVar5 = (short)local_130 * 4;
                local_148[-2] = sVar5;
                local_148[-1] = sVar5 + 1;
                *local_148 = sVar5 + 2;
                local_148[1] = sVar5;
                local_148[2] = sVar5 + 2;
                local_148[3] = sVar5 + 3;
              }
              local_130 = local_130 + 1;
              pfVar7 = pfVar7 + 0xc;
              local_13c = local_13c + 0x10;
              puVar6 = puVar6 + 8;
              local_148 = local_148 + 6;
              local_ec = pfVar7;
            }
            else if (0.0 <= local_154) {
              iVar11 = local_130;
              if (local_110 + local_154 <= *(float *)(param_1 + 0x74)) goto LAB_00472afa;
              break;
            }
            local_158 = (undefined4 *)((int)local_158 + 1);
            local_154 = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x78) + local_110 +
                        local_154;
            iVar11 = local_130;
          } while (local_158 < (uint)*(ushort *)(local_124 + 2));
        }
        iVar12 = uVar10 + 1;
        local_150 = (*(float *)(param_1 + 0x14) + 1.0) * *(float *)(param_1 + 0x78) + local_150;
        if ((*(char *)(param_1 + 0x18) != '\0') &&
           (*(float *)(param_1 + 0x70) < local_150 + *(float *)(param_1 + 0x78))) break;
      }
    } while (iVar12 < (int)local_8c);
    if (bVar4) {
      iVar12 = FUN_00423d90(0x4c);
      if (iVar12 == 0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_005afd80(iVar11 * 4,local_134,0,local_140,local_128,iVar11 * 2,local_138);
      }
      (**(code **)(**(int **)(param_1 + 0x6c) + 0xac))(uVar8);
    }
    *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0xec) + 0x2e) = 0xffff;
    FUN_004780a0();
    FUN_004780a0();
  }
  if (*(char *)(param_1 + 0x52) != '\0') {
    FUN_00471ae0();
    FUN_0056c210();
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


