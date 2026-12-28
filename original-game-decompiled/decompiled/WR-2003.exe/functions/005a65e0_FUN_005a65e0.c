
/* ==== FUN_005a65e0 @ 005a65e0 ==== 
 * signature: undefined FUN_005a65e0(void)
 * body: 005a65e0-005a72a8
 */

undefined1 __thiscall FUN_005a65e0(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  char cVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  int *piVar9;
  float10 fVar10;
  float *unaff_retaddr;
  undefined1 local_16d;
  int *local_16c;
  float local_168;
  float local_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  uint uStack_154;
  uint uStack_150;
  float fStack_14c;
  float fStack_148;
  float local_144;
  float local_140;
  float local_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  float fStack_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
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
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  if ((*(char *)((int)param_4 + 0x11) != '\0') && ((*(byte *)(param_1 + 5) & 1) != 0)) {
    return 0;
  }
  FUN_004096b0(&local_144,param_1 + 7);
  local_168 = (float)param_1[10];
  fVar10 = (float10)FUN_004536d0(&local_144);
  fVar10 = fVar10 - (float10)local_168 * (float10)local_168;
  local_168 = (float)fVar10;
  if ((float10)0.0 < fVar10) {
    fVar10 = (float10)FUN_004536d0(&local_144);
    if ((float10)0.0 <= fVar10) {
      return 0;
    }
    local_164 = (float)(fVar10 * fVar10);
    fVar10 = (float10)FUN_004536d0(param_3);
    if ((float10)local_164 < fVar10 * (float10)local_168) {
      return 0;
    }
  }
  if (param_4[2] == 0.0) {
    fVar4 = (float)FUN_00423d90(0x44);
    if (fVar4 == 0.0) {
      fVar4 = 0.0;
    }
    else {
      FUN_004fbce0(0);
      FUN_0041b670(0);
      CRect::CRect((CRect *)((int)fVar4 + 0x34),0,0,0,0);
      FUN_0041b740(param_1);
      FUN_0041b740(0);
    }
    param_4[0xc] = fVar4;
    local_168 = fVar4;
    FUN_005bba30(&local_168);
    return 1;
  }
  if ((*(char *)((int)param_4 + 0x12) != '\0') && ((*(byte *)(param_1 + 5) & 0xe) == 4)) {
    (**(code **)(*param_1 + 0x58))(1);
    local_168 = (float)param_1[0x40];
    local_16c = (int *)((int)local_168 + 0x1c);
    cVar3 = FUN_005a51e0(param_1 + 0x18);
    if (cVar3 != '\0') {
      piVar5 = param_1 + 0x18;
      piVar9 = local_16c;
      for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
        *piVar9 = *piVar5;
        piVar5 = piVar5 + 1;
        piVar9 = piVar9 + 1;
      }
      *(undefined1 *)((int)local_168 + 0xc) = 1;
      *(int *)((int)local_168 + 0x50) = *(int *)((int)local_168 + 0x50) + 1;
      param_4 = param_3;
      param_2 = unaff_retaddr;
    }
    (**(code **)(*(int *)param_1[0x40] + 0xc))
              (param_2,param_3,param_4,&stack0xfffffe8f,param_1,((int *)param_1[0x40])[0x14]);
    return (char)((uint)param_1 >> 0x18);
  }
  FUN_0040e7d0(*param_2 - (float)param_1[0x21],param_2[1] - (float)param_1[0x22],
               param_2[2] - (float)param_1[0x23]);
  local_16c = (int *)(1.0 / (float)param_1[0x24]);
  FUN_0040e7d0(local_fc * (float)param_1[0x18] +
               local_f8 * (float)param_1[0x1b] + local_f4 * (float)param_1[0x1e],
               local_f8 * (float)param_1[0x1c] +
               local_f4 * (float)param_1[0x1f] + local_fc * (float)param_1[0x19],
               local_f8 * (float)param_1[0x1d] +
               local_f4 * (float)param_1[0x20] + local_fc * (float)param_1[0x1a]);
  FUN_0040e7d0(local_144 * (float)local_16c,local_140 * (float)local_16c,
               local_13c * (float)local_16c);
  FUN_0040e7d0((float)param_1[0x18] * *param_3 +
               (float)param_1[0x1b] * param_3[1] + (float)param_1[0x1e] * param_3[2],
               (float)param_1[0x1c] * param_3[1] +
               (float)param_1[0x1f] * param_3[2] + (float)param_1[0x19] * *param_3,
               (float)param_1[0x1d] * param_3[1] +
               (float)param_1[0x20] * param_3[2] + (float)param_1[0x1a] * *param_3);
  FUN_0040e7d0(local_144 * (float)local_16c,local_140 * (float)local_16c,
               local_13c * (float)local_16c);
  local_16d = 0;
  piVar5 = (int *)(**(code **)(*param_1 + 0xb0))();
  uStack_d8 = (**(code **)(*piVar5 + 0x3c))();
  local_168 = 0.0;
  if ((short)uStack_d8 != 0) {
    do {
      fVar4 = local_168;
      piVar5 = (int *)(**(code **)(*param_1 + 0xb0))();
      (**(code **)(*piVar5 + 0x40))(fVar4,&local_16c,&uStack_150,&uStack_154);
      iVar7 = (**(code **)(*param_1 + 0x9c))();
      uStack_dc = CONCAT31(uStack_dc._1_3_,*(undefined1 *)(param_4 + 4));
      cVar3 = FUN_005a6270(local_c,local_18,iVar7 + ((uint)local_16c & 0xffff) * 0xc,
                           iVar7 + (uStack_150 & 0xffff) * 0xc,iVar7 + (uStack_154 & 0xffff) * 0xc,
                           uStack_dc,&fStack_138,&uStack_d4,&fStack_148,&fStack_14c);
      if (cVar3 != '\0') {
        local_16d = 1;
        fVar4 = (float)FUN_00423d90(0x44);
        if (fVar4 == 0.0) {
          fVar4 = 0.0;
        }
        else {
          FUN_004fbce0(0);
          FUN_0041b670(0);
          CRect::CRect((CRect *)((int)fVar4 + 0x34),0,0,0,0);
          FUN_0041b740(param_1);
          FUN_0041b740(0);
        }
        if (param_4[3] == 1.4013e-45) {
          FUN_0040e7d0(fStack_138 * (float)param_1[0x18] +
                       fStack_134 * (float)param_1[0x19] + fStack_130 * (float)param_1[0x1a],
                       fStack_134 * (float)param_1[0x1c] +
                       fStack_130 * (float)param_1[0x1d] + fStack_138 * (float)param_1[0x1b],
                       fStack_134 * (float)param_1[0x1f] +
                       fStack_130 * (float)param_1[0x20] + fStack_138 * (float)param_1[0x1e]);
          fVar8 = (float)param_1[0x24];
          FUN_0040e7d0(fStack_8c * fVar8,fStack_88 * fVar8,fStack_84 * fVar8);
          FUN_0040e7d0(fStack_5c + (float)param_1[0x21],fStack_58 + (float)param_1[0x22],
                       fStack_54 + (float)param_1[0x23]);
          fStack_138 = fStack_44;
          fStack_134 = fStack_40;
          fStack_130 = fStack_3c;
        }
        *(float *)((int)fVar4 + 8) = fStack_138;
        *(float *)((int)fVar4 + 0xc) = fStack_134;
        *(float *)((int)fVar4 + 0x10) = fStack_130;
        *(undefined2 *)((int)fVar4 + 0x18) = local_168._0_2_;
        *(undefined4 *)((int)fVar4 + 0x14) = uStack_d4;
        *(undefined2 *)((int)fVar4 + 0x1a) = local_16c._0_2_;
        *(short *)((int)fVar4 + 0x1c) = (short)uStack_150;
        *(short *)((int)fVar4 + 0x1e) = (short)uStack_154;
        local_164 = 1.0 - (fStack_148 + fStack_14c);
        if (*(char *)(param_4 + 0xd) == '\0') {
          *(undefined4 *)((int)fVar4 + 0x20) = DAT_00666b58;
          *(undefined4 *)((int)fVar4 + 0x24) = DAT_00666b5c;
        }
        else {
          iVar6 = (**(code **)(*param_1 + 0xa8))();
          if (iVar6 == 0) {
            *(undefined4 *)((int)fVar4 + 0x20) = DAT_00666b58;
            *(undefined4 *)((int)fVar4 + 0x24) = DAT_00666b5c;
          }
          else {
            FUN_005a7330(&fStack_b8,fStack_14c);
            FUN_005a7330(&fStack_c0,fStack_148);
            FUN_005a7330(&fStack_e4,local_164);
            fStack_12c = fStack_e4 + fStack_c0;
            fStack_128 = fStack_bc + fStack_e0;
            fStack_104 = fStack_b8 + fStack_12c;
            *(float *)((int)fVar4 + 0x20) = fStack_104;
            fStack_100 = fStack_b4 + fStack_128;
            *(float *)((int)fVar4 + 0x24) = fStack_100;
          }
        }
        if (*(char *)((int)param_4 + 0x35) == '\0') {
          *(undefined4 *)((int)fVar4 + 0x28) = DAT_00666fb8;
          *(undefined4 *)((int)fVar4 + 0x2c) = DAT_00666fbc;
          *(undefined4 *)((int)fVar4 + 0x30) = DAT_00666fc0;
        }
        else {
          iVar6 = (**(code **)(*param_1 + 0xa0))();
          if ((*(char *)((int)param_4 + 0x36) == '\0') || (iVar6 == 0)) {
            pfVar1 = (float *)(iVar7 + ((uint)local_16c & 0xffff) * 0xc);
            pfVar2 = (float *)(iVar7 + (uStack_150 & 0xffff) * 0xc);
            FUN_0040e7d0(*pfVar2 - *pfVar1,pfVar2[1] - pfVar1[1],
                         *(float *)(iVar7 + 8 + (uStack_150 & 0xffff) * 0xc) - pfVar1[2]);
            pfVar1 = (float *)(iVar7 + ((uint)local_16c & 0xffff) * 0xc);
            pfVar2 = (float *)(iVar7 + (uStack_154 & 0xffff) * 0xc);
            FUN_0040e7d0(*pfVar2 - *pfVar1,pfVar2[1] - pfVar1[1],
                         *(float *)(iVar7 + 8 + (uStack_154 & 0xffff) * 0xc) - pfVar1[2]);
            FUN_0040e7d0(local_13c * fStack_ec - fStack_e8 * local_140,
                         fStack_e8 * local_144 - local_13c * fStack_f0,
                         fStack_f0 * local_140 - local_144 * fStack_ec);
            fStack_160 = fStack_98;
            fStack_15c = fStack_94;
            fStack_158 = fStack_90;
          }
          else {
            pfVar1 = (float *)(iVar6 + (uStack_154 & 0xffff) * 0xc);
            FUN_0040e7d0(fStack_14c * *pfVar1,fStack_14c * pfVar1[1],
                         fStack_14c * *(float *)(iVar6 + 8 + (uStack_154 & 0xffff) * 0xc));
            pfVar1 = (float *)(iVar6 + (uStack_150 & 0xffff) * 0xc);
            FUN_0040e7d0(fStack_148 * *pfVar1,fStack_148 * pfVar1[1],
                         fStack_148 * *(float *)(iVar6 + 8 + (uStack_150 & 0xffff) * 0xc));
            pfVar1 = (float *)(iVar6 + ((uint)local_16c & 0xffff) * 0xc);
            FUN_0040e7d0(local_164 * *pfVar1,local_164 * pfVar1[1],
                         local_164 * *(float *)(iVar6 + 8 + ((uint)local_16c & 0xffff) * 0xc));
            FUN_0040e7d0(fStack_68 + fStack_74,fStack_64 + fStack_70,fStack_60 + fStack_6c);
            FUN_0040e7d0(fStack_b0 + fStack_80,fStack_ac + fStack_7c,fStack_a8 + fStack_78);
            fStack_160 = fStack_50;
            fStack_15c = fStack_4c;
            fStack_158 = fStack_48;
          }
          fVar10 = (float10)FUN_00408830();
          if (fVar10 <= (float10)1e-06) {
            fStack_160 = 0.0;
            fStack_15c = 0.0;
            fStack_158 = 0.0;
          }
          else {
            fVar10 = (float10)1.0 / fVar10;
            fStack_160 = (float)((float10)fStack_160 * fVar10);
            fStack_15c = (float)((float10)fStack_15c * fVar10);
            fStack_158 = (float)((float10)fStack_158 * fVar10);
          }
          if (param_4[3] == 1.4013e-45) {
            FUN_0040e7d0(fStack_160 * (float)param_1[0x18] +
                         fStack_15c * (float)param_1[0x19] + fStack_158 * (float)param_1[0x1a],
                         fStack_160 * (float)param_1[0x1b] +
                         fStack_15c * (float)param_1[0x1c] + fStack_158 * (float)param_1[0x1d],
                         fStack_160 * (float)param_1[0x1e] +
                         fStack_15c * (float)param_1[0x1f] + fStack_158 * (float)param_1[0x20]);
            fStack_160 = fStack_a4;
            fStack_15c = fStack_a0;
            fStack_158 = fStack_9c;
          }
          *(float *)((int)fVar4 + 0x28) = fStack_160;
          *(float *)((int)fVar4 + 0x2c) = fStack_15c;
          *(float *)((int)fVar4 + 0x30) = fStack_158;
        }
        if ((*(char *)((int)param_4 + 0x37) == '\0') ||
           (iVar7 = (**(code **)(*param_1 + 0xa4))(), iVar7 == 0)) {
          *(undefined4 *)((int)fVar4 + 0x34) = DAT_00666f58;
          *(undefined4 *)((int)fVar4 + 0x38) = DAT_00666f5c;
          *(undefined4 *)((int)fVar4 + 0x3c) = DAT_00666f60;
          fVar8 = DAT_00666f64;
        }
        else {
          FUN_005a72b0(&fStack_38,fStack_14c);
          FUN_005a72b0(&fStack_28,fStack_148);
          FUN_005a72b0(&fStack_d0,local_164);
          fStack_124 = fStack_d0 + fStack_28;
          fStack_120 = fStack_24 + fStack_cc;
          fStack_11c = fStack_20 + fStack_c8;
          fStack_118 = fStack_1c + fStack_c4;
          fStack_114 = fStack_38 + fStack_124;
          *(float *)((int)fVar4 + 0x34) = fStack_114;
          fStack_110 = fStack_34 + fStack_120;
          *(float *)((int)fVar4 + 0x38) = fStack_110;
          fStack_10c = fStack_30 + fStack_11c;
          *(float *)((int)fVar4 + 0x3c) = fStack_10c;
          fStack_108 = fStack_2c + fStack_118;
          fVar8 = fStack_108;
        }
        *(float *)((int)fVar4 + 0x40) = fVar8;
        param_4[0xc] = fVar4;
        local_164 = fVar4;
        FUN_005bba30(&local_164);
        fVar4 = local_168;
        if ((*param_4 == 1.4013e-45) && (param_4[1] == 1.4013e-45)) {
          return 1;
        }
      }
      local_168 = (float)((int)fVar4 + 1);
    } while (SUB42(local_168,0) < (ushort)uStack_d8);
  }
  return local_16d;
}


