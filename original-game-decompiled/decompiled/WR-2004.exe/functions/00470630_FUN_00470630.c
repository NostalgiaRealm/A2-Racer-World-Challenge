
/* ==== FUN_00470630 @ 00470630 ==== 
 * signature: undefined FUN_00470630(void)
 * body: 00470630-004710ea
 */

void __fastcall FUN_00470630(int param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  short sVar5;
  bool bVar6;
  byte bVar7;
  undefined4 *puVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float10 fVar16;
  undefined4 *local_150;
  float local_14c;
  float local_148;
  int local_140;
  short *local_13c;
  undefined4 *local_138;
  undefined4 *local_134;
  undefined4 *local_130;
  int local_12c;
  int local_128;
  int local_124;
  uint local_120;
  undefined4 *local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 *local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float *local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  uint local_b4;
  undefined1 local_b0 [4];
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
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_30;
  float local_24;
  float local_18;
  float local_c;
  undefined1 local_8 [8];
  
  if (*(char *)(param_1 + 0x51) != '\0') {
    *(undefined1 *)(param_1 + 0x51) = 0;
    if (*(int *)(param_1 + 0x4c) == -1) {
      FUN_00475e60(param_1 + 0x48);
    }
    else {
      if (DAT_006560cc == 0) {
        iVar14 = thunk_FUN_00479a60(0x18);
        if (iVar14 == 0) {
          DAT_006560cc = 0;
        }
        else {
          DAT_006560cc = FUN_0047a210();
        }
      }
      uVar10 = FUN_0047a5d0(*(undefined4 *)(param_1 + 0x4c));
      FUN_00475e60(uVar10);
    }
    iVar14 = 0;
    local_b4 = (uint)*(ushort *)(local_124 + 2);
    iVar13 = local_b4 * 4;
    local_13c = (short *)(iVar13 + 4);
    iVar1 = local_b4 * 3 + 3;
    iVar4 = *(int *)(*(int *)(param_1 + 0x6c) + 0xec);
    local_120 = iVar1 * 2;
    local_138 = (undefined4 *)0x0;
    if (((short *)(*(ushort *)(iVar4 + 8) + 4) == local_13c) && (*(char *)(param_1 + 0x53) == '\0'))
    {
      local_10c = *(undefined4 **)(iVar4 + 0x1c);
      local_11c = *(undefined4 **)(iVar4 + 0x28);
      local_138 = *(undefined4 **)(iVar4 + 0x24);
      bVar6 = false;
      local_130 = (undefined4 *)0x0;
    }
    else {
      bVar6 = true;
      *(undefined1 *)(param_1 + 0x53) = 0;
      local_10c = (undefined4 *)thunk_FUN_00479a60((int)local_13c * 0xc);
      local_11c = (undefined4 *)thunk_FUN_00479a60((int)local_13c * 8);
      local_130 = (undefined4 *)thunk_FUN_00479a60(iVar1 * 4);
      if (*(char *)(param_1 + 0x39) != '\0') {
        local_138 = (undefined4 *)thunk_FUN_00479a60((int)local_13c * 0x10);
        if (local_138 == (undefined4 *)0x0) {
          local_138 = (undefined4 *)0x0;
        }
        else {
          puVar8 = local_138 + 2;
          iVar13 = iVar13 + 4;
          do {
            puVar8[-2] = 0;
            puVar8[-1] = 0;
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8 = puVar8 + 4;
            iVar13 = iVar13 + -1;
          } while (iVar13 != 0);
        }
      }
    }
    iVar13 = 0;
    local_14c = 0.0;
    local_148 = 0.0;
    local_128 = 0;
    FUN_00475cf0();
    if (local_13c != (short *)0x0) {
      local_150 = local_138;
      puVar8 = local_11c;
      puVar11 = local_10c;
      do {
        *puVar11 = DAT_00658938;
        puVar11[1] = DAT_0065893c;
        puVar11[2] = DAT_00658940;
        *puVar8 = DAT_00658518;
        puVar8[1] = DAT_0065851c;
        if (local_138 != (undefined4 *)0x0) {
          local_dc = 0;
          *local_150 = 0;
          local_d8 = 0;
          local_150[1] = 0;
          local_d4 = 0.0;
          local_150[2] = 0;
          local_d0 = 0;
          local_150[3] = 0;
        }
        local_150 = local_150 + 4;
        puVar11 = puVar11 + 3;
        puVar8 = puVar8 + 2;
        local_13c = (short *)((int)local_13c + -1);
      } while (local_13c != (short *)0x0);
    }
    if ((local_130 != (undefined4 *)0x0) && (0 < (int)local_120)) {
      puVar8 = local_130;
      for (uVar12 = local_120 >> 1; uVar12 != 0; uVar12 = uVar12 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (uVar12 = (uint)((local_120 & 1) != 0); uVar12 != 0; uVar12 = uVar12 - 1) {
        *(undefined2 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 2);
      }
    }
    local_150 = *(undefined4 **)(param_1 + 0x40);
    if ((int)local_150 < 1) {
      local_150 = (undefined4 *)0x1;
    }
    else if (0x96 < (int)local_150) {
      local_150 = (undefined4 *)0x96;
    }
    fVar2 = (*(float *)(param_1 + 0x44) * *(float *)(param_1 + 0x70)) / (float)(int)local_150;
    *(float *)(param_1 + 0x78) = fVar2;
    fVar3 = fVar2 * *(float *)(param_1 + 0x34);
    local_f4 = fVar3 * *(float *)(param_1 + 0x60);
    local_f0 = fVar3 * *(float *)(param_1 + 100);
    fVar2 = fVar2 * *(float *)(param_1 + 0x30);
    local_fc = fVar2 * *(float *)(param_1 + 0x58);
    local_f8 = fVar2 * *(float *)(param_1 + 0x5c);
    local_54 = local_f8 + *(float *)(param_1 + 0x84);
    local_118 = fVar2 * *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x7c) + local_f4;
    local_114 = local_fc + *(float *)(param_1 + 0x80) + local_f0;
    local_110 = local_54 + fVar3 * *(float *)(param_1 + 0x68);
    do {
      uVar12 = FUN_0046f8d0(&local_124,iVar14);
      local_120 = uVar12;
      if (uVar12 == 0) {
        iVar14 = 1;
      }
      else {
        uVar10 = FUN_00475730(local_b0,iVar14,uVar12 - iVar14);
        FUN_00475eb0(uVar10);
        FUN_00475e70();
        fVar15 = (float10)FUN_0046f7c0(&local_12c);
        iVar14 = *(int *)(param_1 + 8);
        if (iVar14 == 0) {
          local_14c = 0.0;
        }
        else if (iVar14 == 1) {
          local_14c = *(float *)(param_1 + 0x74) - (float)fVar15;
        }
        else if (iVar14 == 2) {
          local_14c = (*(float *)(param_1 + 0x74) - (float)fVar15) * 0.5;
        }
        local_150 = (undefined4 *)0x0;
        if (*(short *)(local_12c + 2) != 0) {
          local_13c = (short *)(local_130 + iVar13 * 3 + 1);
          local_134 = local_138 + iVar13 * 0x10 + 8;
          puVar8 = local_11c + iVar13 * 8 + 4;
          pfVar9 = (float *)(local_10c + iVar13 * 0xc + 6);
          local_e8 = pfVar9;
          do {
            iVar14 = *(int *)(param_1 + 0x3c);
            puVar11 = (undefined4 *)
                      (iVar14 + 0xc + (uint)*(byte *)((int)local_150 + 6U + local_12c) * 0x14);
            if (*(char *)((int)puVar11 + 0x11) == '\0') {
              puVar11 = (undefined4 *)(iVar14 + 0x28c);
            }
            if (local_150 == (undefined4 *)0x0) {
              fVar15 = (float10)FUN_00482530();
              if (fVar15 <= (float10)0.0) {
                local_e4 = 0.0;
              }
              else {
                fVar15 = (float10)FUN_00482540();
                fVar16 = (float10)FUN_00482530();
                local_e4 = (float)(((float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x1418) /
                                   (float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x141c)) *
                                   ((float10)(float)fVar15 / fVar16) *
                                  (float10)*(float *)(param_1 + 0x78));
              }
              local_104 = *(float *)(param_1 + 0x78);
              fVar15 = (float10)0.0;
              local_108 = local_e4;
              local_e0 = local_104;
            }
            else {
              uVar12 = (uint)*(byte *)((int)local_150 + 5U + local_12c);
              local_140 = iVar14 + 0xc + uVar12 * 0x14;
              if (*(char *)(iVar14 + 0x1d + uVar12 * 0x14) == '\0') {
                local_140 = iVar14 + 0x28c;
              }
              pfVar9 = (float *)FUN_0046f710(local_8,local_140,puVar11);
              local_108 = *pfVar9;
              local_104 = pfVar9[1];
              iVar14 = *(int *)(param_1 + 0x3c);
              iVar13 = *(int *)(iVar14 + 0x140c);
              if (iVar13 == 0) {
                bVar7 = 0;
              }
              else {
                bVar7 = *(byte *)((uint)*(byte *)(puVar11 + 4) +
                                 iVar13 + (uint)*(byte *)(local_140 + 0x10) * 0x100);
              }
              fVar2 = *(float *)(param_1 + 0x78);
              fVar15 = (float10)FUN_00482530();
              fVar15 = (float10)((float)bVar7 * fVar2) /
                       (fVar15 * (float10)*(float *)(iVar14 + 0x141c));
              pfVar9 = local_e8;
            }
            uVar12 = local_120;
            if (*(char *)(param_1 + 0x18) == '\0') {
LAB_00470b95:
              fVar15 = (float10)local_14c - fVar15;
              fVar2 = local_108 + local_14c;
              fVar3 = local_104 + local_148;
              local_30 = fVar3 * *(float *)(param_1 + 0x68);
              local_c = (float)(fVar15 * (float10)*(float *)(param_1 + 0x5c));
              local_88 = (float)(fVar15 * (float10)*(float *)(param_1 + 0x54) + (float10)local_118);
              local_84 = (float)(fVar15 * (float10)*(float *)(param_1 + 0x58) + (float10)local_114);
              local_80 = local_c + local_110;
              local_ac = local_88 + fVar3 * *(float *)(param_1 + 0x60);
              local_a8 = local_84 + fVar3 * *(float *)(param_1 + 100);
              local_a4 = local_80 + local_30;
              local_4c = fVar3 * *(float *)(param_1 + 100);
              local_48 = fVar3 * *(float *)(param_1 + 0x68);
              local_24 = fVar2 * *(float *)(param_1 + 0x5c);
              local_74 = fVar2 * *(float *)(param_1 + 0x54) + local_118;
              local_70 = fVar2 * *(float *)(param_1 + 0x58) + local_114;
              local_6c = local_24 + local_110;
              local_a0 = local_74 + fVar3 * *(float *)(param_1 + 0x60);
              local_9c = local_70 + local_4c;
              local_98 = local_6c + local_48;
              local_40 = local_148 * *(float *)(param_1 + 100);
              local_3c = local_148 * *(float *)(param_1 + 0x68);
              local_18 = fVar2 * *(float *)(param_1 + 0x5c);
              local_94 = fVar2 * *(float *)(param_1 + 0x54) + local_118;
              local_90 = fVar2 * *(float *)(param_1 + 0x58) + local_114;
              local_8c = local_18 + local_110;
              local_f4 = local_94 + local_148 * *(float *)(param_1 + 0x60);
              local_f0 = local_90 + local_40;
              local_ec = local_8c + local_3c;
              fVar2 = *(float *)(param_1 + 0x60);
              local_58 = local_148 * *(float *)(param_1 + 100);
              local_54 = local_148 * *(float *)(param_1 + 0x68);
              fVar3 = *(float *)(param_1 + 0x58);
              local_d4 = (float)(fVar15 * (float10)*(float *)(param_1 + 0x5c));
              local_68 = (float)(fVar15 * (float10)*(float *)(param_1 + 0x54) + (float10)local_118);
              pfVar9[-6] = local_ac;
              pfVar9[-5] = local_a8;
              pfVar9[-4] = local_a4;
              local_64 = (float)(fVar15 * (float10)fVar3 + (float10)local_114);
              local_60 = local_d4 + local_110;
              pfVar9[-3] = local_a0;
              pfVar9[-2] = local_9c;
              pfVar9[-1] = local_98;
              local_100 = local_68 + local_148 * fVar2;
              *pfVar9 = local_f4;
              pfVar9[1] = local_f0;
              pfVar9[2] = local_ec;
              pfVar9[3] = local_100;
              local_fc = local_64 + local_58;
              local_f8 = local_60 + local_54;
              pfVar9[4] = local_fc;
              pfVar9[5] = local_f8;
              local_c4 = *puVar11;
              local_c0 = puVar11[3];
              puVar8[-4] = local_c4;
              puVar8[-3] = local_c0;
              local_cc = puVar11[2];
              local_c8 = puVar11[3];
              puVar8[-2] = local_cc;
              puVar8[-1] = local_c8;
              local_7c = puVar11[2];
              local_78 = puVar11[1];
              *puVar8 = local_7c;
              puVar8[1] = local_78;
              local_bc = *puVar11;
              local_b8 = puVar11[1];
              puVar8[3] = local_b8;
              puVar8[2] = local_bc;
              if (local_138 != (undefined4 *)0x0) {
                puVar11 = (undefined4 *)(param_1 + 0x1c);
                local_134[-8] = *puVar11;
                local_134[-7] = *(undefined4 *)(param_1 + 0x20);
                local_134[-6] = *(undefined4 *)(param_1 + 0x24);
                local_134[-5] = *(undefined4 *)(param_1 + 0x28);
                local_134[-4] = *puVar11;
                local_134[-3] = *(undefined4 *)(param_1 + 0x20);
                local_134[-2] = *(undefined4 *)(param_1 + 0x24);
                local_134[-1] = *(undefined4 *)(param_1 + 0x28);
                *local_134 = *puVar11;
                local_134[1] = *(undefined4 *)(param_1 + 0x20);
                local_134[2] = *(undefined4 *)(param_1 + 0x24);
                local_134[3] = *(undefined4 *)(param_1 + 0x28);
                local_134[4] = *puVar11;
                local_134[5] = *(undefined4 *)(param_1 + 0x20);
                local_134[6] = *(undefined4 *)(param_1 + 0x24);
                local_134[7] = *(undefined4 *)(param_1 + 0x28);
              }
              if (local_130 != (undefined4 *)0x0) {
                sVar5 = (short)local_128 * 4;
                local_13c[-1] = sVar5 + 1;
                local_13c[-2] = sVar5;
                local_13c[1] = sVar5;
                *local_13c = sVar5 + 2;
                local_13c[2] = sVar5 + 2;
                local_13c[3] = sVar5 + 3;
              }
              local_128 = local_128 + 1;
              pfVar9 = pfVar9 + 0xc;
              local_134 = local_134 + 0x10;
              puVar8 = puVar8 + 8;
              local_13c = local_13c + 6;
              local_e8 = pfVar9;
            }
            else if (0.0 <= local_14c) {
              iVar13 = local_128;
              if (local_108 + local_14c <= *(float *)(param_1 + 0x74)) goto LAB_00470b95;
              break;
            }
            local_150 = (undefined4 *)((int)local_150 + 1);
            local_14c = *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x78) + local_108 +
                        local_14c;
            iVar13 = local_128;
          } while (local_150 < (uint)*(ushort *)(local_12c + 2));
        }
        iVar14 = uVar12 + 1;
      }
      local_148 = (*(float *)(param_1 + 0x14) + 1.0) * *(float *)(param_1 + 0x78) + local_148;
    } while (((*(char *)(param_1 + 0x18) == '\0') ||
             (local_148 + *(float *)(param_1 + 0x78) <= *(float *)(param_1 + 0x70))) &&
            (iVar14 < (int)local_b4));
    if (bVar6) {
      iVar14 = thunk_FUN_00479a60(0x4c);
      if (iVar14 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = FUN_005a8540(iVar13 * 4,local_10c,0,local_138,local_11c,iVar13 * 2,local_130);
      }
      (**(code **)(**(int **)(param_1 + 0x6c) + 0xac))(uVar10);
    }
    *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0xec) + 0x2e) = 0xffff;
    FUN_00475e70();
    FUN_00475e70();
  }
  if (*(char *)(param_1 + 0x52) != '\0') {
    FUN_0046fc20();
    FUN_00566b50();
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


