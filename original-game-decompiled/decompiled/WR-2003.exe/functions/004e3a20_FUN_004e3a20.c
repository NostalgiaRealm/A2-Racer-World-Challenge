
/* ==== FUN_004e3a20 @ 004e3a20 ==== 
 * signature: undefined FUN_004e3a20(void)
 * body: 004e3a20-004e50cd
 */

int FUN_004e3a20(int *param_1,undefined4 param_2,int param_3)

{
  float *pfVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  uint uVar15;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar16;
  int *piVar17;
  float10 fVar18;
  char *pcVar19;
  undefined4 uVar20;
  float local_160;
  int local_15c;
  undefined4 local_158;
  char cStack_151;
  float fStack_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  undefined1 local_12c [4];
  undefined1 local_128 [4];
  undefined1 local_124 [4];
  undefined1 local_120 [4];
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  int local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 auStack_f8 [4];
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  undefined1 auStack_dc [4];
  int local_d8;
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [4];
  undefined1 auStack_cc [4];
  int local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  undefined1 local_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  undefined1 auStack_a4 [4];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  undefined1 auStack_94 [4];
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  undefined1 local_84 [4];
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  undefined4 *puStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  undefined1 auStack_64 [4];
  float fStack_60;
  float fStack_5c;
  float fStack_58;
  int local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined1 local_3c [4];
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  uint local_4;
  
  local_4 = 0;
  FUN_00479ef0(s_ParticleSystem_00645cac);
  piVar9 = &local_108;
  FUN_0047a670(s_IniFile_0064290c,&DAT_006633a4);
  FUN_0047b470(piVar9);
  if (*(short *)(local_108 + 2) != 0) {
    FUN_00477f50(&DAT_00639a60);
    FUN_00482570(&local_160,&local_108,&local_144);
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar8 = FUN_00423d90(0x20);
      if (iVar8 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    FUN_00478980(&local_148,&local_160);
    FUN_0047b5b0(local_148);
    if ((local_148 != 0) &&
       (iVar8 = *(int *)(local_148 + 4) + -1, *(int *)(local_148 + 4) = iVar8, iVar8 == 0)) {
      FUN_004f4230();
    }
    FUN_004780a0();
  }
  iVar8 = FUN_004797f0(s_Effect_00646a64);
  if ((iVar8 != 0) && (cVar6 = FUN_0047a860(s_NewRandomSeed_00646a54,0), cVar6 != '\0')) {
    FUN_004a1070();
  }
  FUN_004e9ca0(param_1,0);
  FUN_0047c050();
  local_158 = CONCAT31(local_158._1_3_,0x2c);
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  uVar20 = 0;
  pcVar19 = s_LayerCount_00646a48;
  local_d8 = 0;
  local_c8 = 0;
  iVar16 = 0;
  FUN_00479ef0(s_ParticleSystem_00645cac);
  local_54 = FUN_0047a9c0(pcVar19,uVar20);
  local_54 = local_54 + 1;
  local_144 = 0;
  iVar8 = 0;
  if (0 < local_54) {
    do {
      uVar20 = *(undefined4 *)(local_14c + 0xc);
      piVar9 = (int *)FUN_0048b9d0(local_84,param_1);
      FUN_004774b0(&local_148,s__s__d_00642528,*piVar9 + 6,uVar20);
      FUN_004780a0();
      if (iVar16 != 0) {
        local_c8 = iVar16;
      }
      iVar10 = local_c8;
      iVar16 = FUN_004a6d40(&local_148);
      iVar8 = local_144;
      if (local_144 == 0) {
        local_d8 = iVar16;
        FUN_00478130(s_ParticleSystem_00645cac);
        FUN_00478130(s_Particle_00646a3c);
      }
      else {
        uVar20 = FUN_004774b0(local_b8,s_ParticleSystem_d_00646a28,local_144);
        FUN_004780e0(uVar20);
        FUN_004780a0();
        uVar20 = FUN_004774b0(local_3c,s_Particle_d_00646a1c,iVar8);
        FUN_004780e0(uVar20);
        FUN_004780a0();
      }
      if (iVar10 != 0) {
        *(int *)(iVar10 + 0x1c8) = iVar16;
        FUN_004a04c0(iVar10);
      }
      local_138 = param_1[0x21];
      local_134 = param_1[0x22];
      local_130 = param_1[0x23];
      if (param_1 != (int *)0x0) {
        param_1[1] = param_1[1] + 1;
      }
      puVar13 = *(undefined4 **)(iVar16 + 400);
      if (puVar13 != (undefined4 *)0x0) {
        piVar9 = puVar13 + 1;
        *piVar9 = *piVar9 + -1;
        if ((*piVar9 == 0) && (puVar13 != (undefined4 *)0x0)) {
          (**(code **)*puVar13)(1);
        }
      }
      *(int **)(iVar16 + 400) = param_1;
      iVar8 = param_1[6];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar13 = *(undefined4 **)(iVar16 + 0x194);
      if (puVar13 != (undefined4 *)0x0) {
        piVar9 = puVar13 + 1;
        *piVar9 = *piVar9 + -1;
        if ((*piVar9 == 0) && (puVar13 != (undefined4 *)0x0)) {
          (**(code **)*puVar13)(1);
        }
      }
      *(int *)(iVar16 + 0x194) = iVar8;
      *(int *)(iVar16 + 0x16c) = local_138;
      *(int *)(iVar16 + 0x170) = local_134;
      *(int *)(iVar16 + 0x174) = local_130;
      *(int *)(iVar16 + 0x184) = local_138;
      *(int *)(iVar16 + 0x188) = local_134;
      *(int *)(iVar16 + 0x18c) = local_130;
      if (*(int *)(iVar16 + 0x1c8) != 0) {
        FUN_004e9040(&local_138);
      }
      *(int *)(iVar16 + 0x178) = local_138;
      *(int *)(iVar16 + 0x17c) = local_134;
      *(int *)(iVar16 + 0x180) = local_130;
      piVar9 = param_1 + 0x18;
      piVar17 = (int *)(iVar16 + 0x124);
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar17 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar17 = piVar17 + 1;
      }
      FUN_00479ef0(local_140 + 6);
      uVar20 = FUN_0047a9c0(s_CustomType_00646a10,0);
      *(undefined4 *)(iVar16 + 0x1bc) = uVar20;
      fVar18 = (float10)FUN_0047a910(s_Elasticity_00646a04,*(undefined4 *)(iVar16 + 0x1c0));
      *(float *)(iVar16 + 0x1c0) = (float)fVar18;
      uVar20 = FUN_0047a9c0(s_MaximumNumber_006469f4,*(undefined4 *)(iVar16 + 0x108));
      *(undefined4 *)(iVar16 + 0x108) = uVar20;
      fVar18 = (float10)FUN_0047a910(s_GrowthAccelerator_006469e0,*(undefined4 *)(iVar16 + 0x10c));
      *(float *)(iVar16 + 0x10c) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_Gravity_00640a78,*(undefined4 *)(iVar16 + 0xe4));
      *(float *)(iVar16 + 0xe4) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_GenerationRadius_006469cc,*(undefined4 *)(iVar16 + 0xe0));
      *(float *)(iVar16 + 0xe0) = (float)fVar18;
      uVar7 = FUN_0047a860(s_Distortion_006469c0,*(undefined1 *)(iVar16 + 0xb8));
      *(undefined1 *)(iVar16 + 0xb8) = uVar7;
      fVar18 = (float10)FUN_0047a910(s_StretchTime_006469b4,*(undefined4 *)(iVar16 + 0x1a4));
      *(float *)(iVar16 + 0x1a4) = (float)fVar18;
      iVar8 = FUN_0047a9c0(s_BlendMode_006469a8,*(undefined4 *)(iVar16 + 0xa4));
      if ((iVar8 < 0) || (3 < iVar8)) {
        iVar8 = *(int *)(iVar16 + 0xa4);
      }
      *(int *)(iVar16 + 0xa4) = iVar8;
      fVar18 = (float10)FUN_0047a910(s_StartRotation_00646998,0);
      *(float *)(iVar16 + 0x198) = (float)(fVar18 * (float10)0.017453292);
      uVar20 = FUN_0047a9c0(s_GroundPlaneType_00646988,0);
      *(undefined4 *)(iVar16 + 0xe8) = uVar20;
      fVar18 = (float10)FUN_0047a910(s_GroundPlaneZ_00646978,*(undefined4 *)(iVar16 + 0xec));
      *(float *)(iVar16 + 0xec) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_AirFriction_0064696c,*(undefined4 *)(iVar16 + 0x88));
      *(float *)(iVar16 + 0x88) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_BounceElasticity_00646958,*(undefined4 *)(iVar16 + 0xa8));
      *(float *)(iVar16 + 0xa8) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_DelayTime_0064694c,*(undefined4 *)(iVar16 + 0x248));
      *(float *)(iVar16 + 0x248) = (float)fVar18;
      uVar7 = FUN_0047a860(s_Moving_00646944,*(undefined1 *)(iVar16 + 0xd8));
      iVar8 = local_14c;
      *(undefined1 *)(iVar16 + 0xd8) = uVar7;
      fVar18 = (float10)FUN_0047a910(s_MinCameraLODAdjust_00646930,*(undefined4 *)(local_14c + 0xac)
                                    );
      *(float *)(iVar16 + 0x21c) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_CullRangeMeters_00646920,0xbf800000);
      *(float *)(iVar16 + 0x218) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MaxVisibleRangeMeters_00646908,0xbf800000);
      if (fVar18 <= (float10)0.0) {
        *(undefined4 *)(iVar16 + 0x214) = *(undefined4 *)(iVar8 + 0xa8);
      }
      else {
        *(float *)(iVar16 + 0x214) = (float)(fVar18 * (float10)10.0);
      }
      iVar8 = FUN_0047a9c0(s_InterpolatePosition_006468f4,*(undefined4 *)(iVar16 + 0xdc));
      if ((iVar8 < 0) || (3 < iVar8)) {
        iVar8 = 0;
      }
      *(int *)(iVar16 + 0xdc) = iVar8;
      cVar6 = FUN_0047a860(s_RemoveChildren_00642560,0);
      if ((cVar6 != '\0') && (local_160 = 0.0, param_1[0x3c] != 0)) {
        do {
          puVar13 = *(undefined4 **)(param_1[0x3a] + (int)local_160 * 4);
          if (puVar13 != (undefined4 *)0x0) {
            puVar13[1] = puVar13[1] + 1;
            (**(code **)(*param_1 + 0xa0))(&puStack_74,puVar13);
            if (((puStack_74 != (undefined4 *)0x0) &&
                (iVar8 = puStack_74[1], puStack_74[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
               (puStack_74 != (undefined4 *)0x0)) {
              (**(code **)*puStack_74)(1);
            }
            piVar9 = puVar13 + 1;
            *piVar9 = *piVar9 + -1;
            if (*piVar9 == 0) {
              (**(code **)*puVar13)(1);
            }
          }
          local_160 = (float)((int)local_160 + 1);
        } while ((uint)local_160 < (uint)param_1[0x3c]);
      }
      uVar20 = FUN_0047a860(s_Enable_00642860,1);
      FUN_004e86c0(uVar20);
      uVar20 = FUN_0047ab00(auStack_b4,s_CollideResponse_006468e4,iVar16 + 0x1ac);
      FUN_004780e0(uVar20);
      FUN_004780a0();
      uVar20 = FUN_0047a9c0(s_MaxEnableCount_006468d4,*(undefined4 *)(iVar16 + 0x1b4));
      *(undefined4 *)(iVar16 + 0x1b4) = uVar20;
      fVar18 = (float10)FUN_0047a910(s_SizeFactor_006468c8,0);
      *(float *)(iVar16 + 0x1a0) = (float)(fVar18 * (float10)0.01);
      uVar20 = FUN_0047aa70(auStack_b0,s_TopLeftUV_006468bc,&DAT_0063f988);
      FUN_004780e0(uVar20);
      FUN_004780a0();
      FUN_004780e0(local_120);
      FUN_0047c2d0(auStack_f8,local_15c + 6,local_158,0);
      fVar18 = (float10)FUN_00477610();
      *(float *)(iVar16 + 0x238) = (float)fVar18;
      FUN_004780a0();
      FUN_0047c2d0(auStack_e4,local_15c + 6,local_158,1);
      fVar18 = (float10)FUN_00477610();
      *(float *)(iVar16 + 0x23c) = (float)fVar18;
      FUN_004780a0();
      uVar20 = FUN_0047aa70(auStack_a8,s_BottomRightUV_006468a8,&DAT_006468b8);
      FUN_004780e0(uVar20);
      FUN_004780a0();
      FUN_004780e0(local_110);
      FUN_0047c2d0(auStack_dc,local_15c + 6,local_158,0);
      fVar18 = (float10)FUN_00477610();
      *(float *)(iVar16 + 0x240) = (float)fVar18;
      FUN_004780a0();
      FUN_0047c2d0(auStack_d4,local_15c + 6,local_158,1);
      fVar18 = (float10)FUN_00477610();
      *(float *)(iVar16 + 0x244) = (float)fVar18;
      FUN_004780a0();
      uVar20 = FUN_0047aa70(auStack_40,s_OffsetXYZ_0064689c,s_0_0_0_00642ca8);
      FUN_004780e0(uVar20);
      FUN_004780a0();
      FUN_004780e0(local_10c);
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,2);
      local_160 = (float)fVar18;
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,1);
      fStack_150 = (float)fVar18;
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,0);
      fStack_9c = fStack_150;
      fStack_98 = local_160;
      fStack_a0 = (float)fVar18;
      *(float *)(iVar16 + 0x118) = fStack_a0;
      *(float *)(iVar16 + 0x11c) = fStack_150;
      *(float *)(iVar16 + 0x120) = local_160;
      uVar7 = FUN_0047a860(s_UseLocalOffset_0064688c,*(undefined1 *)(iVar16 + 0x20d));
      *(undefined1 *)(iVar16 + 0x20d) = uVar7;
      uVar20 = FUN_0047aa70(auStack_ac,s_FaceNormal_00646880,s_0_0_0_00642ca8);
      FUN_004780e0(uVar20);
      FUN_004780a0();
      FUN_004780e0(local_12c);
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,2);
      local_160 = (float)fVar18;
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,1);
      fStack_150 = (float)fVar18;
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,0);
      fStack_8c = fStack_150;
      fStack_88 = local_160;
      pfVar1 = (float *)(iVar16 + 0xcc);
      fStack_90 = (float)fVar18;
      *pfVar1 = fStack_90;
      *(float *)(iVar16 + 0xd0) = fStack_150;
      *(float *)(iVar16 + 0xd4) = local_160;
      if (((*pfVar1 != DAT_00666fb8) || (*(float *)(iVar16 + 0xd0) != DAT_00666fbc)) ||
         (*(float *)(iVar16 + 0xd4) != DAT_00666fc0)) {
        fVar3 = SQRT(*(float *)(iVar16 + 0xd4) * *(float *)(iVar16 + 0xd4) +
                     *(float *)(iVar16 + 0xd0) * *(float *)(iVar16 + 0xd0) + *pfVar1 * *pfVar1);
        if (fVar3 <= 1e-06) {
          *pfVar1 = 0.0;
          *(undefined4 *)(iVar16 + 0xd0) = 0;
          *(undefined4 *)(iVar16 + 0xd4) = 0;
        }
        else {
          fVar3 = 1.0 / fVar3;
          *pfVar1 = fVar3 * *pfVar1;
          *(float *)(iVar16 + 0xd0) = fVar3 * *(float *)(iVar16 + 0xd0);
          *(float *)(iVar16 + 0xd4) = fVar3 * *(float *)(iVar16 + 0xd4);
        }
        fVar3 = DAT_00666a90 * *(float *)(iVar16 + 0xd0) - DAT_00666a8c * *(float *)(iVar16 + 0xd4);
        fVar4 = DAT_00666a88 * *(float *)(iVar16 + 0xd4) - DAT_00666a90 * *pfVar1;
        fVar5 = DAT_00666a8c * *pfVar1 - DAT_00666a88 * *(float *)(iVar16 + 0xd0);
        if (0.01 <= SQRT(fVar4 * fVar4 + fVar5 * fVar5 + fVar3 * fVar3)) {
          fVar3 = DAT_00666a90 * *(float *)(iVar16 + 0xd0) -
                  DAT_00666a8c * *(float *)(iVar16 + 0xd4);
          fVar4 = DAT_00666a88 * *(float *)(iVar16 + 0xd4) - DAT_00666a90 * *pfVar1;
          fVar5 = DAT_00666a8c * *pfVar1 - DAT_00666a88 * *(float *)(iVar16 + 0xd0);
          fStack_11c = fVar4 * *(float *)(iVar16 + 0xd4) - fVar5 * *(float *)(iVar16 + 0xd0);
          fStack_118 = fVar5 * *pfVar1 - fVar3 * *(float *)(iVar16 + 0xd4);
          fStack_114 = fVar3 * *(float *)(iVar16 + 0xd0) - fVar4 * *pfVar1;
          fStack_f4 = fStack_114 * *(float *)(iVar16 + 0xd0) -
                      fStack_118 * *(float *)(iVar16 + 0xd4);
          fStack_f0 = fStack_11c * *(float *)(iVar16 + 0xd4) - fStack_114 * *pfVar1;
          fStack_ec = fStack_118 * *pfVar1 - fStack_11c * *(float *)(iVar16 + 0xd0);
          fStack_c4 = fStack_11c;
          fStack_c0 = fStack_118;
          fStack_bc = fStack_114;
          fStack_70 = fStack_f4;
          fStack_6c = fStack_f0;
          fStack_68 = fStack_ec;
        }
        else {
          fVar3 = DAT_00666c70 * *(float *)(iVar16 + 0xd0) -
                  DAT_00666c6c * *(float *)(iVar16 + 0xd4);
          fVar4 = DAT_00666c68 * *(float *)(iVar16 + 0xd4) - DAT_00666c70 * *pfVar1;
          fVar5 = DAT_00666c6c * *pfVar1 - DAT_00666c68 * *(float *)(iVar16 + 0xd0);
          fStack_104 = fVar4 * *(float *)(iVar16 + 0xd4) - fVar5 * *(float *)(iVar16 + 0xd0);
          fStack_100 = fVar5 * *pfVar1 - fVar3 * *(float *)(iVar16 + 0xd4);
          fStack_fc = fVar3 * *(float *)(iVar16 + 0xd0) - fVar4 * *pfVar1;
          fStack_f4 = fStack_fc * *(float *)(iVar16 + 0xd0) - fStack_100 * *(float *)(iVar16 + 0xd4)
          ;
          fStack_f0 = fStack_104 * *(float *)(iVar16 + 0xd4) - fStack_fc * *pfVar1;
          fStack_ec = fStack_100 * *pfVar1 - fStack_104 * *(float *)(iVar16 + 0xd0);
          fStack_c4 = fStack_104;
          fStack_c0 = fStack_100;
          fStack_bc = fStack_fc;
          fStack_80 = fStack_f4;
          fStack_7c = fStack_f0;
          fStack_78 = fStack_ec;
        }
        *(float *)(iVar16 + 0x148) = *pfVar1;
        *(undefined4 *)(iVar16 + 0x154) = *(undefined4 *)(iVar16 + 0xd0);
        *(undefined4 *)(iVar16 + 0x160) = *(undefined4 *)(iVar16 + 0xd4);
        *(float *)(iVar16 + 0x14c) = fStack_c4;
        *(float *)(iVar16 + 0x158) = fStack_c0;
        *(float *)(iVar16 + 0x164) = fStack_bc;
        *(float *)(iVar16 + 0x150) = fStack_f4;
        *(float *)(iVar16 + 0x15c) = fStack_f0;
        *(float *)(iVar16 + 0x168) = fStack_ec;
      }
      uVar20 = FUN_0047aa70(auStack_64,s_DirectionXYZ_00646868,s_0_0_1_00646878);
      FUN_004780e0(uVar20);
      FUN_004780a0();
      FUN_004780e0(local_124);
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,2);
      local_160 = (float)fVar18;
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,1);
      fStack_150 = (float)fVar18;
      fVar18 = (float10)FUN_0047c080(local_15c + 6,local_158,0);
      fStack_5c = fStack_150;
      fStack_60 = (float)fVar18;
      fStack_58 = local_160;
      *(float *)(iVar16 + 0xac) = fStack_60;
      *(float *)(iVar16 + 0xb0) = fStack_150;
      *(float *)(iVar16 + 0xb4) = local_160;
      uVar20 = FUN_0047ab00(auStack_a4,s_TextureName_0064685c,&DAT_00665940);
      FUN_004780e0(uVar20);
      FUN_004780a0();
      FUN_00477f50(s_Bitmaps_00640908);
      uVar20 = FUN_00482570(auStack_38,local_128,auStack_cc);
      FUN_004780e0(uVar20);
      FUN_004780a0();
      FUN_004780a0();
      iVar8 = local_14c;
      FUN_0048a460(iVar16 + 0x1b0);
      fVar18 = (float10)FUN_0047a910(s_MinimumLifeTime_0064684c,0xbf800000);
      *(float *)(iVar16 + 0x114) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MaximumLifeTime_0064683c,0xbf800000);
      *(float *)(iVar16 + 0x110) = (float)fVar18;
      fStack_e8 = *(float *)(iVar16 + 0x114);
      local_160 = (float)fVar18;
      iVar10 = FUN_00559d5a();
      fStack_150 = (float)(iVar10 % 10000);
      *(float *)(iVar16 + 0xf8) =
           (local_160 - fStack_e8) * (float)(int)fStack_150 * 0.0001 + fStack_e8;
      *(undefined4 *)(iVar16 + 0xfc) = 0xbf800000;
      *(undefined4 *)(iVar16 + 0x100) = 0x3f800000;
      *(undefined1 *)(iVar16 + 0x104) = 1;
      fVar18 = (float10)FUN_0047a910(s_SpeedCompensationFactor_00646824,
                                     *(undefined4 *)(iVar16 + 0x1b8));
      *(float *)(iVar16 + 0x1b8) = (float)fVar18;
      if (fVar18 < (float10)0.0) {
        *(undefined4 *)(iVar16 + 0x1b8) = 0;
      }
      iVar10 = FUN_00479ef0(local_13c + 6);
      fVar18 = (float10)FUN_0047a910(s_MinimumAngle_00646814,0);
      *(float *)(iVar16 + 0x1cc) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MaximumAngle_00646804,0x41200000);
      *(float *)(iVar16 + 0x1d0) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MinimumSpeed_006467f4,0x41c80000);
      *(float *)(iVar16 + 0x22c) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MaximumSpeed_006467e4,0x42200000);
      *(float *)(iVar16 + 0x230) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_StartSize_006467d8,0x40a00000);
      *(float *)(iVar16 + 0x224) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_EndSize_006467d0,0x41700000);
      *(float *)(iVar16 + 0x228) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MinimumLifeTime_0064684c,0x3f800000);
      *(float *)(iVar16 + 0x1e4) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MaximumLifeTime_0064683c,0x40000000);
      *(float *)(iVar16 + 0x1e8) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MinimumRotationSpeed_006467b8,0);
      *(float *)(iVar16 + 0x1ec) = (float)(fVar18 * (float10)0.017453292);
      fVar18 = (float10)FUN_0047a910(s_MaximumRotationSpeed_006467a0,0);
      *(float *)(iVar16 + 0x1f0) = (float)(fVar18 * (float10)0.017453292);
      fVar18 = (float10)FUN_0047a910(s_RotationSpeedMultiplier_00646788,
                                     *(undefined4 *)(iVar16 + 500));
      *(float *)(iVar16 + 500) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MinAspectRatio_00646778,*(undefined4 *)(iVar16 + 0x1f8));
      *(float *)(iVar16 + 0x1f8) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MaxAspectRatio_00646768,*(undefined4 *)(iVar16 + 0x1fc));
      *(float *)(iVar16 + 0x1fc) = (float)fVar18;
      iVar11 = FUN_0047a9c0(s_ColorJitter_0064675c,*(undefined4 *)(iVar16 + 0x200));
      if ((iVar11 < 0) || (3 < iVar11)) {
        iVar11 = 0;
      }
      *(int *)(iVar16 + 0x200) = iVar11;
      fVar18 = (float10)FUN_0047a910(s_MinColorJitterTime_00646748,*(undefined4 *)(iVar16 + 0x204));
      *(float *)(iVar16 + 0x204) = (float)fVar18;
      fVar18 = (float10)FUN_0047a910(s_MaxColorJitterTime_00646734,*(undefined4 *)(iVar16 + 0x208));
      *(float *)(iVar16 + 0x208) = (float)fVar18;
      uVar7 = FUN_0047a860(s_ForceConstantDelay_00646720,*(undefined1 *)(iVar16 + 0x20c));
      *(undefined1 *)(iVar16 + 0x20c) = uVar7;
      if (*(char *)(iVar8 + 0x40) == '\0') {
LAB_004e4b65:
        cStack_151 = '\0';
      }
      else {
        cVar6 = FUN_0047a860(s_UseColorMorph_00646710,*(undefined1 *)(iVar8 + 0x48));
        cStack_151 = '\x01';
        if (cVar6 == '\0') goto LAB_004e4b65;
      }
      local_160 = -NAN;
      do {
        iVar8 = iVar10;
        if (local_160 != -NAN) {
          local_4 = local_4 | 1;
          piVar9 = (int *)FUN_004774b0(auStack_94,s_ExtraColorSet_d_00646700,local_160);
          iVar8 = FUN_004797f0(*piVar9 + 6);
        }
        if ((local_4 & 1) != 0) {
          local_4 = local_4 & 0xfffffffe;
          FUN_004780a0();
        }
        if (iVar8 != 0) {
          FUN_0047aa70(auStack_e0,s_StartColorRGBA_006466e8,s_1_1_1_1_006466f8);
          if (cStack_151 == '\0') {
            iVar8 = 0;
          }
          else {
            iVar8 = local_14c + 0x30;
          }
          FUN_00489540(&uStack_34,auStack_e0,0);
          if (iVar8 != 0) {
            FUN_004badc0(&uStack_34,&uStack_34);
          }
          uStack_50 = uStack_34;
          uStack_48 = uStack_2c;
          uVar12 = (uint)*(ushort *)(iVar16 + 0x1d8);
          uStack_44 = uStack_28;
          uStack_4c = uStack_30;
          if ((uint)*(ushort *)(iVar16 + 0x1da) < uVar12 + 1) {
            uVar15 = uVar12;
            if (*(ushort *)(iVar16 + 0x1d8) < 2) {
              uVar15 = 1;
            }
            fStack_150 = (float)(uVar15 + uVar12);
            if ((uint)DAT_0063fdc4 < uVar15 + uVar12) {
              fStack_150 = (float)(uint)DAT_0063fdc4;
            }
            uVar20 = FUN_0048e120(&fStack_150);
            FUN_0041c5a0(*(int *)(iVar16 + 0x1d4),
                         (uint)*(ushort *)(iVar16 + 0x1d8) * 0x10 + *(int *)(iVar16 + 0x1d4),uVar20)
            ;
            FUN_0047bb80(*(undefined4 *)(iVar16 + 0x1d4),(uint)*(ushort *)(iVar16 + 0x1da) << 4);
            *(undefined4 *)(iVar16 + 0x1d4) = uVar20;
            *(undefined2 *)(iVar16 + 0x1da) = fStack_150._0_2_;
          }
          puVar13 = (undefined4 *)
                    ((uint)*(ushort *)(iVar16 + 0x1d8) * 0x10 + *(int *)(iVar16 + 0x1d4));
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = uStack_50;
            puVar13[1] = uStack_4c;
            puVar13[2] = uStack_48;
            puVar13[3] = uStack_44;
          }
          *(short *)(iVar16 + 0x1d8) = *(short *)(iVar16 + 0x1d8) + 1;
          FUN_004780a0();
          FUN_0047aa70(auStack_d0,s_EndColorRGBA_006466d8,s_1_1_1_1_006466f8);
          if (cStack_151 == '\0') {
            iVar8 = 0;
          }
          else {
            iVar8 = local_14c + 0x30;
          }
          FUN_00489540(&uStack_24,auStack_d0,0);
          if (iVar8 != 0) {
            FUN_004badc0(&uStack_24,&uStack_24);
          }
          uVar20 = uStack_24;
          uStack_c = uStack_1c;
          uVar12 = (uint)*(ushort *)(iVar16 + 0x1e0);
          uStack_8 = uStack_18;
          uStack_10 = uStack_20;
          if ((uint)*(ushort *)(iVar16 + 0x1e2) < uVar12 + 1) {
            uVar15 = uVar12;
            if (*(ushort *)(iVar16 + 0x1e0) < 2) {
              uVar15 = 1;
            }
            fStack_150 = (float)(uVar15 + uVar12);
            if ((uint)DAT_0063fdc4 < uVar15 + uVar12) {
              fStack_150 = (float)(uint)DAT_0063fdc4;
            }
            uVar14 = FUN_0048e120(&fStack_150);
            FUN_0041c5a0(*(int *)(iVar16 + 0x1dc),
                         (uint)*(ushort *)(iVar16 + 0x1e0) * 0x10 + *(int *)(iVar16 + 0x1dc),uVar14)
            ;
            FUN_0047bb80(*(undefined4 *)(iVar16 + 0x1dc),(uint)*(ushort *)(iVar16 + 0x1e2) << 4);
            *(undefined4 *)(iVar16 + 0x1dc) = uVar14;
            *(undefined2 *)(iVar16 + 0x1e2) = fStack_150._0_2_;
          }
          puVar13 = (undefined4 *)
                    ((uint)*(ushort *)(iVar16 + 0x1e0) * 0x10 + *(int *)(iVar16 + 0x1dc));
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = uVar20;
            puVar13[1] = uStack_10;
            puVar13[2] = uStack_c;
            puVar13[3] = uStack_8;
          }
          *(short *)(iVar16 + 0x1e0) = *(short *)(iVar16 + 0x1e0) + 1;
          FUN_004780a0();
        }
        local_160 = (float)((int)local_160 + 1);
      } while ((int)local_160 < 10);
      if (*(short *)(iVar16 + 0x1d8) == 1) {
        *(undefined4 *)(iVar16 + 0x200) = 0;
      }
      puVar13 = (undefined4 *)FUN_00423d90(0x11c);
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        FUN_00583ce0();
        puVar13[0x46] = iVar16;
        *puVar13 = &PTR_FUN_00619bb8;
      }
      (**(code **)(**(int **)(*(int *)(param_3 + 0x5c) + 8) + 0x9c))(puVar13,1);
      if (puVar13 != (undefined4 *)0x0) {
        puVar13[1] = puVar13[1] + 1;
      }
      puVar2 = *(undefined4 **)(iVar16 + 0x26c);
      if (puVar2 != (undefined4 *)0x0) {
        piVar9 = puVar2 + 1;
        *piVar9 = *piVar9 + -1;
        if ((*piVar9 == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      *(undefined4 **)(iVar16 + 0x26c) = puVar13;
      FUN_004a07e0(puVar13,1);
      FUN_004a26f0(puVar13,1);
      iVar8 = *(int *)(iVar16 + 0x26c);
      iVar10 = *(int *)(iVar8 + 0x118);
      uVar20 = *(undefined4 *)(iVar10 + 0x234);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar10 + 0x16c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar10 + 0x170);
      uVar14 = *(undefined4 *)(iVar10 + 0x174);
      *(undefined4 *)(iVar8 + 0x28) = uVar20;
      *(undefined4 *)(iVar8 + 0x24) = uVar14;
      FUN_004a0ca0(1);
      iVar8 = FUN_004797f0(s_ParticleSystemEnableAnimation_006466b8);
      uVar20 = extraout_ECX;
      if (iVar8 != 0) {
        iVar10 = FUN_0047bb40(0x1c);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = FUN_004a16e0();
        }
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        puVar13 = *(undefined4 **)(iVar16 + 0x3b0);
        if (puVar13 != (undefined4 *)0x0) {
          piVar9 = puVar13 + 1;
          *piVar9 = *piVar9 + -1;
          if ((*piVar9 == 0) && (puVar13[1] = 0xffffffff, puVar13 != (undefined4 *)0x0)) {
            (**(code **)*puVar13)(1);
          }
        }
        *(int *)(iVar16 + 0x3b0) = iVar10;
        FUN_004a1380(iVar8,param_1);
        uVar20 = extraout_ECX_00;
      }
      FUN_00478090(&local_148);
      FUN_004e39e0(iVar16,uVar20);
      FUN_004780a0();
      local_144 = local_144 + 1;
      iVar8 = local_d8;
    } while (local_144 < local_54);
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if (param_1 != (int *)0x0) {
    piVar9 = param_1 + 1;
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return iVar8;
}


