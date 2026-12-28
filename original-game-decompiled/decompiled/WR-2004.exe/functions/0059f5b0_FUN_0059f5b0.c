
/* ==== FUN_0059f5b0 @ 0059f5b0 ==== 
 * signature: undefined FUN_0059f5b0(void)
 * body: 0059f5b0-005a0217
 */

undefined1 __thiscall FUN_0059f5b0(int *param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 uVar3;
  char cVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  int *piVar10;
  float10 fVar11;
  undefined4 unaff_retaddr;
  undefined1 local_169;
  float local_168;
  float local_164;
  float local_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  float fStack_150;
  uint uStack_14c;
  uint uStack_148;
  float fStack_144;
  float local_140;
  float local_13c;
  float local_138;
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
  float fStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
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
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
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
  FUN_00409570(&local_140,param_1 + 7);
  local_168 = (float)param_1[10];
  fVar11 = (float10)FUN_00451ed0(&local_140);
  fVar11 = fVar11 - (float10)local_168 * (float10)local_168;
  local_168 = (float)fVar11;
  if (fVar11 < (float10)0.0 == (fVar11 == (float10)0.0)) {
    fVar11 = (float10)FUN_00451ed0(&local_140);
    if (fVar11 < (float10)0.0) {
      local_160 = (float)(fVar11 * fVar11);
      fVar11 = (float10)FUN_00451ed0(param_3);
      if (fVar11 * (float10)local_168 < (float10)local_160 !=
          (fVar11 * (float10)local_168 == (float10)local_160)) goto LAB_0059f667;
    }
    return 0;
  }
LAB_0059f667:
  if (param_4[2] == 0.0) {
    fVar5 = (float)thunk_FUN_00479a60(0x44);
    if (fVar5 == 0.0) {
      fVar5 = 0.0;
    }
    else {
      FUN_004bf0d0(0);
      FUN_0041b5b0(0);
      CRect::CRect((CRect *)((int)fVar5 + 0x34),0,0,0,0);
      FUN_0041b2e0(param_1);
      FUN_0041b2e0(0);
    }
    param_4[0xc] = fVar5;
    local_168 = fVar5;
    FUN_005b0fa0(&local_168);
    return 1;
  }
  if ((*(char *)((int)param_4 + 0x12) != '\0') && ((*(byte *)(param_1 + 5) & 0xe) == 4)) {
    (**(code **)(*param_1 + 0x58))(1);
    local_164 = (float)param_1[0x40];
    piVar7 = (int *)((int)local_164 + 0x1c);
    cVar4 = FUN_0059e0d0(param_1 + 0x18);
    if (cVar4 != '\0') {
      piVar10 = param_1 + 0x18;
      for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar7 = *piVar10;
        piVar10 = piVar10 + 1;
        piVar7 = piVar7 + 1;
      }
      *(undefined1 *)((int)local_164 + 0xc) = 1;
      *(int *)((int)local_164 + 0x50) = *(int *)((int)local_164 + 0x50) + 1;
      param_4 = param_3;
    }
    (**(code **)(*(int *)param_1[0x40] + 0xc))
              (unaff_retaddr,param_3,param_4,&stack0xfffffe93,param_1,((int *)param_1[0x40])[0x14]);
    return (char)((uint)param_1 >> 0x18);
  }
  FUN_004fa7b0(*param_2 - (float)param_1[0x21],param_2[1] - (float)param_1[0x22],
               param_2[2] - (float)param_1[0x23]);
  local_164 = 1.0 / (float)param_1[0x24];
  FUN_004fa7b0(local_f8 * (float)param_1[0x18] +
               local_f4 * (float)param_1[0x1b] + local_f0 * (float)param_1[0x1e],
               local_f4 * (float)param_1[0x1c] +
               local_f0 * (float)param_1[0x1f] + local_f8 * (float)param_1[0x19],
               local_f4 * (float)param_1[0x1d] +
               local_f0 * (float)param_1[0x20] + local_f8 * (float)param_1[0x1a]);
  FUN_004fa7b0(local_140 * local_164,local_13c * local_164,local_138 * local_164);
  FUN_004fa7b0((float)param_1[0x18] * *param_3 +
               (float)param_1[0x1e] * param_3[2] + (float)param_1[0x1b] * param_3[1],
               (float)param_1[0x1f] * param_3[2] +
               (float)param_1[0x1c] * param_3[1] + (float)param_1[0x19] * *param_3,
               (float)param_1[0x20] * param_3[2] +
               (float)param_1[0x1d] * param_3[1] + (float)param_1[0x1a] * *param_3);
  FUN_004fa7b0(local_140 * local_164,local_13c * local_164,local_138 * local_164);
  local_169 = 0;
  piVar7 = (int *)(**(code **)(*param_1 + 0xb0))();
  uStack_d8 = (**(code **)(*piVar7 + 0x3c))();
  local_168 = 0.0;
  uVar3 = 0;
  if ((short)uStack_d8 != 0) {
    do {
      local_169 = uVar3;
      piVar7 = (int *)(**(code **)(*param_1 + 0xb0))();
      (**(code **)(*piVar7 + 0x40))(local_168,&local_164,&uStack_14c,&uStack_148);
      iVar8 = (**(code **)(*param_1 + 0x9c))();
      cVar4 = FUN_0059f240(local_c,local_18,iVar8 + ((uint)local_164 & 0xffff) * 0xc,
                           iVar8 + (uStack_14c & 0xffff) * 0xc,iVar8 + (uStack_148 & 0xffff) * 0xc,
                           *(undefined1 *)(param_4 + 4),&fStack_134,&uStack_d4,&fStack_144,
                           &fStack_150);
      if (cVar4 != '\0') {
        local_169 = 1;
        fVar5 = (float)thunk_FUN_00479a60(0x44);
        if (fVar5 == 0.0) {
          fVar5 = 0.0;
        }
        else {
          FUN_004bf0d0(0);
          FUN_0041b5b0(0);
          CRect::CRect((CRect *)((int)fVar5 + 0x34),0,0,0,0);
          FUN_0041b2e0(param_1);
          FUN_0041b2e0(0);
        }
        if (param_4[3] == 1.4013e-45) {
          FUN_004fa7b0(fStack_134 * (float)param_1[0x18] +
                       fStack_130 * (float)param_1[0x19] + fStack_12c * (float)param_1[0x1a],
                       fStack_130 * (float)param_1[0x1c] +
                       fStack_12c * (float)param_1[0x1d] + fStack_134 * (float)param_1[0x1b],
                       fStack_130 * (float)param_1[0x1f] +
                       fStack_12c * (float)param_1[0x20] + fStack_134 * (float)param_1[0x1e]);
          fVar9 = (float)param_1[0x24];
          FUN_004fa7b0(fStack_80 * fVar9,fStack_7c * fVar9,fStack_78 * fVar9);
          FUN_004fa7b0(fStack_5c + (float)param_1[0x21],fStack_58 + (float)param_1[0x22],
                       fStack_54 + (float)param_1[0x23]);
          fStack_134 = fStack_44;
          fStack_130 = fStack_40;
          fStack_12c = fStack_3c;
        }
        *(float *)((int)fVar5 + 8) = fStack_134;
        *(float *)((int)fVar5 + 0xc) = fStack_130;
        *(undefined4 *)((int)fVar5 + 0x14) = uStack_d4;
        *(float *)((int)fVar5 + 0x10) = fStack_12c;
        *(undefined2 *)((int)fVar5 + 0x18) = local_168._0_2_;
        local_160 = 1.0 - (fStack_144 + fStack_150);
        *(undefined2 *)((int)fVar5 + 0x1a) = local_164._0_2_;
        *(short *)((int)fVar5 + 0x1c) = (short)uStack_14c;
        *(short *)((int)fVar5 + 0x1e) = (short)uStack_148;
        if (*(char *)(param_4 + 0xd) == '\0') {
          *(undefined4 *)((int)fVar5 + 0x20) = DAT_00658518;
          *(undefined4 *)((int)fVar5 + 0x24) = DAT_0065851c;
        }
        else {
          iVar6 = (**(code **)(*param_1 + 0xa8))();
          if (iVar6 == 0) {
            *(undefined4 *)((int)fVar5 + 0x20) = DAT_00658518;
            *(undefined4 *)((int)fVar5 + 0x24) = DAT_0065851c;
          }
          else {
            FUN_005a02a0(&fStack_d0,fStack_150);
            FUN_005a02a0(&fStack_b8,fStack_144);
            FUN_005a02a0(&fStack_e0,local_160);
            fStack_128 = fStack_e0 + fStack_b8;
            fStack_124 = fStack_b4 + fStack_dc;
            fStack_100 = fStack_d0 + fStack_128;
            *(float *)((int)fVar5 + 0x20) = fStack_100;
            fStack_fc = fStack_cc + fStack_124;
            *(float *)((int)fVar5 + 0x24) = fStack_fc;
          }
        }
        if (*(char *)((int)param_4 + 0x35) == '\0') {
          *(undefined4 *)((int)fVar5 + 0x28) = DAT_00658938;
          *(undefined4 *)((int)fVar5 + 0x2c) = DAT_0065893c;
          *(undefined4 *)((int)fVar5 + 0x30) = DAT_00658940;
        }
        else {
          iVar6 = (**(code **)(*param_1 + 0xa0))();
          if ((*(char *)((int)param_4 + 0x36) == '\0') || (iVar6 == 0)) {
            pfVar1 = (float *)(iVar8 + (uStack_14c & 0xffff) * 0xc);
            pfVar2 = (float *)(iVar8 + ((uint)local_164 & 0xffff) * 0xc);
            FUN_004fa7b0(*pfVar1 - *pfVar2,pfVar1[1] - pfVar2[1],pfVar1[2] - pfVar2[2]);
            pfVar1 = (float *)(iVar8 + (uStack_148 & 0xffff) * 0xc);
            FUN_004fa7b0(*pfVar1 - *pfVar2,pfVar1[1] - pfVar2[1],pfVar1[2] - pfVar2[2]);
            FUN_004fa7b0(local_138 * fStack_e8 - fStack_e4 * local_13c,
                         fStack_e4 * local_140 - local_138 * fStack_ec,
                         fStack_ec * local_13c - local_140 * fStack_e8);
            fStack_158 = fStack_94;
            fStack_154 = fStack_90;
            fStack_15c = fStack_98;
          }
          else {
            pfVar1 = (float *)(iVar6 + (uStack_148 & 0xffff) * 0xc);
            FUN_004fa7b0(fStack_150 * *pfVar1,fStack_150 * pfVar1[1],fStack_150 * pfVar1[2]);
            pfVar1 = (float *)(iVar6 + (uStack_14c & 0xffff) * 0xc);
            FUN_004fa7b0(fStack_144 * *pfVar1,fStack_144 * pfVar1[1],fStack_144 * pfVar1[2]);
            pfVar1 = (float *)(iVar6 + ((uint)local_164 & 0xffff) * 0xc);
            FUN_004fa7b0(local_160 * *pfVar1,local_160 * pfVar1[1],local_160 * pfVar1[2]);
            FUN_004fa7b0(fStack_68 + fStack_74,fStack_64 + fStack_70,fStack_60 + fStack_6c);
            FUN_004fa7b0(fStack_8c + fStack_b0,fStack_88 + fStack_ac,fStack_84 + fStack_a8);
            fStack_158 = fStack_4c;
            fStack_154 = fStack_48;
            fStack_15c = fStack_50;
          }
          fVar11 = (float10)FUN_00408710();
          if (fVar11 <= (float10)1e-06) {
            fStack_15c = 0.0;
            fStack_158 = 0.0;
            fStack_154 = 0.0;
          }
          else {
            fVar11 = (float10)1.0 / fVar11;
            fStack_15c = (float)((float10)fStack_15c * fVar11);
            fStack_158 = (float)((float10)fStack_158 * fVar11);
            fStack_154 = (float)((float10)fStack_154 * fVar11);
          }
          if (param_4[3] == 1.4013e-45) {
            FUN_004fa7b0(fStack_15c * (float)param_1[0x18] +
                         fStack_158 * (float)param_1[0x19] + fStack_154 * (float)param_1[0x1a],
                         fStack_15c * (float)param_1[0x1b] +
                         fStack_158 * (float)param_1[0x1c] + fStack_154 * (float)param_1[0x1d],
                         fStack_15c * (float)param_1[0x1e] +
                         fStack_158 * (float)param_1[0x1f] + fStack_154 * (float)param_1[0x20]);
            *(undefined4 *)((int)fVar5 + 0x28) = uStack_a4;
            *(undefined4 *)((int)fVar5 + 0x2c) = uStack_a0;
            *(undefined4 *)((int)fVar5 + 0x30) = uStack_9c;
          }
          else {
            *(float *)((int)fVar5 + 0x28) = fStack_15c;
            *(float *)((int)fVar5 + 0x2c) = fStack_158;
            *(float *)((int)fVar5 + 0x30) = fStack_154;
          }
        }
        if ((*(char *)((int)param_4 + 0x37) == '\0') ||
           (iVar8 = (**(code **)(*param_1 + 0xa4))(), iVar8 == 0)) {
          *(undefined4 *)((int)fVar5 + 0x34) = DAT_006588e0;
          *(undefined4 *)((int)fVar5 + 0x38) = DAT_006588e4;
          *(undefined4 *)((int)fVar5 + 0x3c) = DAT_006588e8;
          fVar9 = DAT_006588ec;
        }
        else {
          FUN_005a0220(&fStack_38,fStack_150);
          FUN_005a0220(&fStack_28,fStack_144);
          FUN_005a0220(&fStack_c8,local_160);
          fStack_120 = fStack_c8 + fStack_28;
          fStack_11c = fStack_24 + fStack_c4;
          fStack_118 = fStack_20 + fStack_c0;
          fStack_114 = fStack_1c + fStack_bc;
          fStack_110 = fStack_38 + fStack_120;
          *(float *)((int)fVar5 + 0x34) = fStack_110;
          fStack_10c = fStack_34 + fStack_11c;
          *(float *)((int)fVar5 + 0x38) = fStack_10c;
          fStack_108 = fStack_30 + fStack_118;
          *(float *)((int)fVar5 + 0x3c) = fStack_108;
          fStack_104 = fStack_2c + fStack_114;
          fVar9 = fStack_104;
        }
        *(float *)((int)fVar5 + 0x40) = fVar9;
        param_4[0xc] = fVar5;
        local_160 = fVar5;
        FUN_005b0fa0(&local_160);
        if ((*param_4 == 1.4013e-45) && (param_4[1] == 1.4013e-45)) {
          return 1;
        }
      }
      local_168 = (float)((int)local_168 + 1);
      uVar3 = local_169;
    } while (SUB42(local_168,0) < (ushort)uStack_d8);
  }
  return local_169;
}


