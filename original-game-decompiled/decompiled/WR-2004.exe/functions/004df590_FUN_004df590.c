
/* ==== FUN_004df590 @ 004df590 ==== 
 * signature: undefined FUN_004df590(void)
 * body: 004df590-004e0bef
 */

undefined4 FUN_004df590(int *param_1,int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  uint uVar14;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int unaff_EBX;
  float fVar15;
  int *piVar16;
  float10 fVar17;
  char *pcVar18;
  float *pfVar19;
  undefined4 uVar20;
  undefined4 local_160;
  uint uStack_158;
  float local_154;
  int iStack_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int iStack_138;
  int iStack_134;
  undefined1 auStack_130 [4];
  undefined1 local_12c [4];
  undefined1 local_128 [4];
  undefined1 local_124 [4];
  float local_120;
  float fStack_11c;
  float fStack_118;
  undefined1 auStack_114 [4];
  undefined1 local_110 [8];
  float local_108;
  float fStack_104;
  float fStack_100;
  undefined1 auStack_fc [4];
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined1 auStack_e8 [4];
  undefined1 auStack_e4 [4];
  undefined1 auStack_e0 [4];
  float fStack_dc;
  undefined4 local_d8;
  undefined1 auStack_d4 [4];
  undefined1 auStack_d0 [8];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined1 auStack_bc [4];
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [4];
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined1 auStack_98 [4];
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float local_84;
  float fStack_80;
  float fStack_7c;
  undefined4 *puStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined1 auStack_68 [4];
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int local_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  uint uStack_8;
  undefined4 local_4;
  
  local_4 = 0;
  FUN_00477bd0(s_ParticleSystem_006378a0);
  pfVar19 = &local_108;
  FUN_00478330(s_IniFile_006345f0,&DAT_00654ebc);
  FUN_00479110(pfVar19);
  if (*(short *)((int)local_108 + 2) != 0) {
    FUN_00475d20(&DAT_0062ba08);
    FUN_004804f0(&local_154,&local_108,&local_144);
    FUN_00475e70();
    if (DAT_006560b8 == 0) {
      iVar8 = thunk_FUN_00479a60(0x20);
      if (iVar8 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    FUN_00476700(&local_148,&local_154);
    FUN_00479250(local_148);
    param_2 = local_148;
    if ((local_148 != 0) &&
       (iVar8 = *(int *)(local_148 + 4) + -1, *(int *)(local_148 + 4) = iVar8, iVar8 == 0)) {
      FUN_00401e00();
    }
    FUN_00475e70();
  }
  iVar8 = FUN_004774d0(s_Effect_00638620);
  if ((iVar8 != 0) && (cVar6 = FUN_00478510(s_NewRandomSeed_00638610,0), cVar6 != '\0')) {
    FUN_0049ed10();
  }
  FUN_004e5650(param_1,0);
  FUN_00479ee0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  uVar20 = 0;
  pcVar18 = s_LayerCount_00638604;
  local_d8 = 0;
  local_c8 = 0.0;
  fVar15 = 0.0;
  FUN_00477bd0(s_ParticleSystem_006378a0);
  local_54 = FUN_00478670(pcVar18,uVar20);
  local_54 = local_54 + 1;
  local_144 = 0;
  uVar20 = 0;
  if (0 < local_54) {
    do {
      uVar20 = *(undefined4 *)(local_14c + 0xc);
      piVar9 = (int *)FUN_00489760(&local_84,param_1);
      FUN_00475330(&local_148,s__s__d_0063420c,*piVar9 + 6,uVar20);
      FUN_00475e70();
      if (fVar15 != 0.0) {
        local_c8 = fVar15;
      }
      fVar2 = local_c8;
      fVar15 = (float)FUN_004a4810(&local_148);
      iVar8 = local_148;
      if (local_148 == 0) {
        fStack_dc = fVar15;
        FUN_00475f00(s_ParticleSystem_006378a0);
        FUN_00475f00(s_Particle_006385f8);
      }
      else {
        uVar20 = FUN_00475330(auStack_bc,s_ParticleSystem_d_006385e4,local_148);
        FUN_00475eb0(uVar20);
        FUN_00475e70();
        uVar20 = FUN_00475330(auStack_40,s_Particle_d_006385d8,iVar8);
        FUN_00475eb0(uVar20);
        FUN_00475e70();
      }
      if (fVar2 != 0.0) {
        *(float *)((int)fVar2 + 0x1c8) = fVar15;
        FUN_0049dff0(fVar2);
      }
      local_13c = param_1[0x21];
      iStack_138 = param_1[0x22];
      iStack_134 = param_1[0x23];
      param_1[1] = param_1[1] + 1;
      puVar13 = *(undefined4 **)((int)fVar15 + 400);
      if (puVar13 != (undefined4 *)0x0) {
        piVar9 = puVar13 + 1;
        *piVar9 = *piVar9 + -1;
        if (*piVar9 == 0) {
          (**(code **)*puVar13)(1);
        }
      }
      *(int **)((int)fVar15 + 400) = param_1;
      iVar8 = param_1[6];
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
      puVar13 = *(undefined4 **)((int)fVar15 + 0x194);
      if (puVar13 != (undefined4 *)0x0) {
        piVar9 = puVar13 + 1;
        *piVar9 = *piVar9 + -1;
        if (*piVar9 == 0) {
          (**(code **)*puVar13)(1);
        }
      }
      *(int *)((int)fVar15 + 0x194) = iVar8;
      *(int *)((int)fVar15 + 0x16c) = local_13c;
      *(int *)((int)fVar15 + 0x170) = iStack_138;
      *(int *)((int)fVar15 + 0x174) = iStack_134;
      *(int *)((int)fVar15 + 0x184) = local_13c;
      *(int *)((int)fVar15 + 0x188) = iStack_138;
      *(int *)((int)fVar15 + 0x18c) = iStack_134;
      if (*(int *)((int)fVar15 + 0x1c8) != 0) {
        FUN_004e4a90(&local_13c);
      }
      *(int *)((int)fVar15 + 0x178) = local_13c;
      *(int *)((int)fVar15 + 0x17c) = iStack_138;
      *(int *)((int)fVar15 + 0x180) = iStack_134;
      piVar9 = param_1 + 0x18;
      piVar16 = (int *)((int)fVar15 + 0x124);
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *piVar16 = *piVar9;
        piVar9 = piVar9 + 1;
        piVar16 = piVar16 + 1;
      }
      FUN_00477bd0(local_144 + 6);
      uVar20 = FUN_00478670(s_CustomType_006385cc,0);
      *(undefined4 *)((int)fVar15 + 0x1bc) = uVar20;
      fVar17 = (float10)FUN_004785c0(s_Elasticity_006385c0,*(undefined4 *)((int)fVar15 + 0x1c0));
      *(float *)((int)fVar15 + 0x1c0) = (float)fVar17;
      uVar20 = FUN_00478670(s_MaximumNumber_006385b0,*(undefined4 *)((int)fVar15 + 0x108));
      *(undefined4 *)((int)fVar15 + 0x108) = uVar20;
      fVar17 = (float10)FUN_004785c0(s_GrowthAccelerator_0063859c,
                                     *(undefined4 *)((int)fVar15 + 0x10c));
      *(float *)((int)fVar15 + 0x10c) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_Gravity_00632760,*(undefined4 *)((int)fVar15 + 0xe4));
      *(float *)((int)fVar15 + 0xe4) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_GenerationRadius_00638588,*(undefined4 *)((int)fVar15 + 0xe0)
                                    );
      *(float *)((int)fVar15 + 0xe0) = (float)fVar17;
      uVar7 = FUN_00478510(s_Distortion_0063857c,*(undefined1 *)((int)fVar15 + 0xb8));
      *(undefined1 *)((int)fVar15 + 0xb8) = uVar7;
      fVar17 = (float10)FUN_004785c0(s_StretchTime_00638570,*(undefined4 *)((int)fVar15 + 0x1a4));
      *(float *)((int)fVar15 + 0x1a4) = (float)fVar17;
      iVar8 = FUN_00478670(s_BlendMode_00638564,*(undefined4 *)((int)fVar15 + 0xa4));
      if ((iVar8 < 0) || (3 < iVar8)) {
        iVar8 = *(int *)((int)fVar15 + 0xa4);
      }
      *(int *)((int)fVar15 + 0xa4) = iVar8;
      fVar17 = (float10)FUN_004785c0(s_StartRotation_00638554,0);
      *(float *)((int)fVar15 + 0x198) = (float)(fVar17 * (float10)0.017453292);
      uVar20 = FUN_00478670(s_GroundPlaneType_00638544,0);
      *(undefined4 *)((int)fVar15 + 0xe8) = uVar20;
      fVar17 = (float10)FUN_004785c0(s_GroundPlaneZ_00638534,*(undefined4 *)((int)fVar15 + 0xec));
      *(float *)((int)fVar15 + 0xec) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_AirFriction_00638528,*(undefined4 *)((int)fVar15 + 0x88));
      *(float *)((int)fVar15 + 0x88) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_BounceElasticity_00638514,*(undefined4 *)((int)fVar15 + 0xa8)
                                    );
      *(float *)((int)fVar15 + 0xa8) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_DelayTime_00638508,*(undefined4 *)((int)fVar15 + 0x248));
      *(float *)((int)fVar15 + 0x248) = (float)fVar17;
      uVar7 = FUN_00478510(s_Moving_00638500,*(undefined1 *)((int)fVar15 + 0xd8));
      iVar8 = iStack_150;
      *(undefined1 *)((int)fVar15 + 0xd8) = uVar7;
      fVar17 = (float10)FUN_004785c0(s_MinCameraLODAdjust_006384ec,
                                     *(undefined4 *)(iStack_150 + 0xac));
      *(float *)((int)fVar15 + 0x21c) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_CullRangeMeters_006384dc,0xbf800000);
      *(float *)((int)fVar15 + 0x218) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MaxVisibleRangeMeters_006384c4,0xbf800000);
      if (fVar17 <= (float10)0.0) {
        *(undefined4 *)((int)fVar15 + 0x214) = *(undefined4 *)(iVar8 + 0xa8);
      }
      else {
        *(float *)((int)fVar15 + 0x214) = (float)(fVar17 * (float10)10.0);
      }
      iVar8 = FUN_00478670(s_InterpolatePosition_006384b0,*(undefined4 *)((int)fVar15 + 0xdc));
      if ((iVar8 < 0) || (3 < iVar8)) {
        iVar8 = 0;
      }
      *(int *)((int)fVar15 + 0xdc) = iVar8;
      cVar6 = FUN_00478510(s_RemoveChildren_00634244,0);
      if ((cVar6 != '\0') && (uStack_158 = 0, param_1[0x3c] != 0)) {
        do {
          puVar13 = *(undefined4 **)(param_1[0x3a] + uStack_158 * 4);
          if (puVar13 != (undefined4 *)0x0) {
            puVar13[1] = puVar13[1] + 1;
            (**(code **)(*param_1 + 0xa0))(&puStack_78,puVar13);
            if ((puStack_78 != (undefined4 *)0x0) &&
               (iVar8 = puStack_78[1], puStack_78[1] = iVar8 + -1, iVar8 + -1 == 0)) {
              (**(code **)*puStack_78)(1);
            }
            piVar9 = puVar13 + 1;
            *piVar9 = *piVar9 + -1;
            if (*piVar9 == 0) {
              (**(code **)*puVar13)(1);
            }
          }
          uStack_158 = uStack_158 + 1;
        } while (uStack_158 < (uint)param_1[0x3c]);
      }
      uVar20 = FUN_00478510(s_Enable_00634544,1);
      FUN_004e4110(uVar20);
      uVar20 = FUN_004787b0(auStack_b8,s_CollideResponse_006384a0,(int)fVar15 + 0x1ac);
      FUN_00475eb0(uVar20);
      FUN_00475e70();
      uVar20 = FUN_00478670(s_MaxEnableCount_00638490,*(undefined4 *)((int)fVar15 + 0x1b4));
      *(undefined4 *)((int)fVar15 + 0x1b4) = uVar20;
      fVar17 = (float10)FUN_004785c0(s_SizeFactor_00638484,0);
      *(float *)((int)fVar15 + 0x1a0) = (float)(fVar17 * (float10)0.01);
      uVar20 = FUN_00478720(auStack_b4,s_TopLeftUV_00638478,&DAT_006316e0);
      FUN_00475eb0(uVar20);
      FUN_00475e70();
      FUN_00475eb0(local_124);
      FUN_0047a170(auStack_fc,unaff_EBX + 6,local_160,0);
      fVar17 = (float10)FUN_00475470();
      *(float *)((int)fVar15 + 0x238) = (float)fVar17;
      FUN_00475e70();
      FUN_0047a170(auStack_e8,unaff_EBX + 6,local_160,1);
      fVar17 = (float10)FUN_00475470();
      *(float *)((int)fVar15 + 0x23c) = (float)fVar17;
      FUN_00475e70();
      uVar20 = FUN_00478720(auStack_ac,s_BottomRightUV_00638464,&DAT_00638474);
      FUN_00475eb0(uVar20);
      FUN_00475e70();
      FUN_00475eb0(auStack_114);
      FUN_0047a170(auStack_e0,unaff_EBX + 6,local_160,0);
      fVar17 = (float10)FUN_00475470();
      *(float *)((int)fVar15 + 0x240) = (float)fVar17;
      FUN_00475e70();
      FUN_0047a170(&local_d8,unaff_EBX + 6,local_160,1);
      fVar17 = (float10)FUN_00475470();
      *(float *)((int)fVar15 + 0x244) = (float)fVar17;
      FUN_00475e70();
      uVar20 = FUN_00478720(auStack_44,s_OffsetXYZ_00638458,s_0_0_0_006349a8);
      FUN_00475eb0(uVar20);
      FUN_00475e70();
      FUN_00475eb0(local_110);
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,1);
      local_154 = (float)fVar17;
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,0);
      fStack_a4 = (float)fVar17;
      fStack_a0 = local_154;
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,2);
      *(float *)((int)fVar15 + 0x118) = fStack_a4;
      *(float *)((int)fVar15 + 0x11c) = fStack_a0;
      fStack_9c = (float)fVar17;
      *(float *)((int)fVar15 + 0x120) = fStack_9c;
      uVar7 = FUN_00478510(s_UseLocalOffset_00638448,*(undefined1 *)((int)fVar15 + 0x20d));
      *(undefined1 *)((int)fVar15 + 0x20d) = uVar7;
      uVar20 = FUN_00478720(auStack_b0,s_FaceNormal_0063843c,s_0_0_0_006349a8);
      FUN_00475eb0(uVar20);
      FUN_00475e70();
      FUN_00475eb0(auStack_130);
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,1);
      local_154 = (float)fVar17;
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,0);
      fStack_94 = (float)fVar17;
      fStack_90 = local_154;
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,2);
      pfVar19 = (float *)((int)fVar15 + 0xcc);
      *pfVar19 = fStack_94;
      *(float *)((int)fVar15 + 0xd0) = fStack_90;
      fStack_8c = (float)fVar17;
      *(float *)((int)fVar15 + 0xd4) = fStack_8c;
      if (((*pfVar19 != DAT_00658938) || (*(float *)((int)fVar15 + 0xd0) != DAT_0065893c)) ||
         (*(float *)((int)fVar15 + 0xd4) != DAT_00658940)) {
        fVar2 = SQRT(*(float *)((int)fVar15 + 0xd4) * *(float *)((int)fVar15 + 0xd4) +
                     *(float *)((int)fVar15 + 0xd0) * *(float *)((int)fVar15 + 0xd0) +
                     *pfVar19 * *pfVar19);
        if (fVar2 <= 1e-06) {
          *pfVar19 = 0.0;
          *(undefined4 *)((int)fVar15 + 0xd0) = 0;
          *(undefined4 *)((int)fVar15 + 0xd4) = 0;
        }
        else {
          fVar2 = 1.0 / fVar2;
          *pfVar19 = fVar2 * *pfVar19;
          *(float *)((int)fVar15 + 0xd0) = fVar2 * *(float *)((int)fVar15 + 0xd0);
          *(float *)((int)fVar15 + 0xd4) = fVar2 * *(float *)((int)fVar15 + 0xd4);
        }
        fVar2 = DAT_00658468 * *(float *)((int)fVar15 + 0xd0) -
                DAT_00658464 * *(float *)((int)fVar15 + 0xd4);
        fVar3 = DAT_00658460 * *(float *)((int)fVar15 + 0xd4) - DAT_00658468 * *pfVar19;
        fVar4 = DAT_00658464 * *pfVar19 - DAT_00658460 * *(float *)((int)fVar15 + 0xd0);
        if (0.01 <= SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2)) {
          fVar2 = DAT_00658468 * *(float *)((int)fVar15 + 0xd0) -
                  DAT_00658464 * *(float *)((int)fVar15 + 0xd4);
          fVar3 = DAT_00658460 * *(float *)((int)fVar15 + 0xd4) - DAT_00658468 * *pfVar19;
          fVar4 = DAT_00658464 * *pfVar19 - DAT_00658460 * *(float *)((int)fVar15 + 0xd0);
          local_120 = fVar3 * *(float *)((int)fVar15 + 0xd4) -
                      fVar4 * *(float *)((int)fVar15 + 0xd0);
          fStack_11c = fVar4 * *pfVar19 - fVar2 * *(float *)((int)fVar15 + 0xd4);
          fStack_118 = fVar2 * *(float *)((int)fVar15 + 0xd0) - fVar3 * *pfVar19;
          fStack_f8 = fStack_118 * *(float *)((int)fVar15 + 0xd0) -
                      fStack_11c * *(float *)((int)fVar15 + 0xd4);
          fStack_f4 = local_120 * *(float *)((int)fVar15 + 0xd4) - fStack_118 * *pfVar19;
          fStack_f0 = fStack_11c * *pfVar19 - local_120 * *(float *)((int)fVar15 + 0xd0);
          local_c8 = local_120;
          fStack_c4 = fStack_11c;
          fStack_c0 = fStack_118;
          fStack_74 = fStack_f8;
          fStack_70 = fStack_f4;
          fStack_6c = fStack_f0;
        }
        else {
          fVar2 = DAT_00658618 * *(float *)((int)fVar15 + 0xd0) -
                  DAT_00658614 * *(float *)((int)fVar15 + 0xd4);
          fVar3 = DAT_00658610 * *(float *)((int)fVar15 + 0xd4) - DAT_00658618 * *pfVar19;
          fVar4 = DAT_00658614 * *pfVar19 - DAT_00658610 * *(float *)((int)fVar15 + 0xd0);
          local_108 = fVar3 * *(float *)((int)fVar15 + 0xd4) -
                      fVar4 * *(float *)((int)fVar15 + 0xd0);
          fStack_104 = fVar4 * *pfVar19 - fVar2 * *(float *)((int)fVar15 + 0xd4);
          fStack_100 = fVar2 * *(float *)((int)fVar15 + 0xd0) - fVar3 * *pfVar19;
          fStack_f8 = fStack_100 * *(float *)((int)fVar15 + 0xd0) -
                      fStack_104 * *(float *)((int)fVar15 + 0xd4);
          fStack_f4 = local_108 * *(float *)((int)fVar15 + 0xd4) - fStack_100 * *pfVar19;
          fStack_f0 = fStack_104 * *pfVar19 - local_108 * *(float *)((int)fVar15 + 0xd0);
          local_c8 = local_108;
          fStack_c4 = fStack_104;
          fStack_c0 = fStack_100;
          local_84 = fStack_f8;
          fStack_80 = fStack_f4;
          fStack_7c = fStack_f0;
        }
        *(float *)((int)fVar15 + 0x148) = *pfVar19;
        *(undefined4 *)((int)fVar15 + 0x154) = *(undefined4 *)((int)fVar15 + 0xd0);
        *(undefined4 *)((int)fVar15 + 0x160) = *(undefined4 *)((int)fVar15 + 0xd4);
        *(float *)((int)fVar15 + 0x14c) = local_c8;
        *(float *)((int)fVar15 + 0x158) = fStack_c4;
        *(float *)((int)fVar15 + 0x164) = fStack_c0;
        *(float *)((int)fVar15 + 0x150) = fStack_f8;
        *(float *)((int)fVar15 + 0x15c) = fStack_f4;
        *(float *)((int)fVar15 + 0x168) = fStack_f0;
      }
      uVar20 = FUN_00478720(auStack_68,s_DirectionXYZ_00638424,s_0_0_1_00638434);
      FUN_00475eb0(uVar20);
      FUN_00475e70();
      FUN_00475eb0(local_128);
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,1);
      local_154 = (float)fVar17;
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,0);
      fStack_64 = (float)fVar17;
      fStack_60 = local_154;
      fVar17 = (float10)FUN_00479f10(unaff_EBX + 6,local_160,2);
      *(float *)((int)fVar15 + 0xac) = fStack_64;
      *(float *)((int)fVar15 + 0xb0) = fStack_60;
      fStack_5c = (float)fVar17;
      *(float *)((int)fVar15 + 0xb4) = fStack_5c;
      uVar20 = FUN_004787b0(auStack_a8,s_TextureName_00638418,&DAT_006573cc);
      FUN_00475eb0(uVar20);
      FUN_00475e70();
      FUN_00475d20(s_Bitmaps_006325f4);
      uVar20 = FUN_004804f0(auStack_3c,local_12c,auStack_d0);
      FUN_00475eb0(uVar20);
      FUN_00475e70();
      FUN_00475e70();
      FUN_004883f0((int)fVar15 + 0x1b0);
      fVar17 = (float10)FUN_004785c0(s_MinimumLifeTime_00638408,0xbf800000);
      *(float *)((int)fVar15 + 0x114) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MaximumLifeTime_006383f8,0xbf800000);
      *(float *)((int)fVar15 + 0x110) = (float)fVar17;
      fStack_ec = *(float *)((int)fVar15 + 0x114);
      iVar8 = FUN_0055420a();
      local_154 = (float)(iVar8 % 10000);
      *(float *)((int)fVar15 + 0xf8) =
           ((float)fVar17 - fStack_ec) * (float)(int)local_154 * 0.0001 + fStack_ec;
      *(undefined4 *)((int)fVar15 + 0xfc) = 0xbf800000;
      *(undefined4 *)((int)fVar15 + 0x100) = 0x3f800000;
      *(undefined1 *)((int)fVar15 + 0x104) = 1;
      fVar17 = (float10)FUN_004785c0(s_SpeedCompensationFactor_006383e0,
                                     *(undefined4 *)((int)fVar15 + 0x1b8));
      *(float *)((int)fVar15 + 0x1b8) = (float)fVar17;
      if (fVar17 < (float10)0.0) {
        *(undefined4 *)((int)fVar15 + 0x1b8) = 0;
      }
      iVar8 = FUN_00477bd0(local_140 + 6);
      fVar17 = (float10)FUN_004785c0(s_MinimumAngle_006383d0,0);
      *(float *)((int)fVar15 + 0x1cc) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MaximumAngle_006383c0,0x41200000);
      *(float *)((int)fVar15 + 0x1d0) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MinimumSpeed_006383b0,0x41c80000);
      *(float *)((int)fVar15 + 0x22c) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MaximumSpeed_006383a0,0x42200000);
      *(float *)((int)fVar15 + 0x230) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_StartSize_00638394,0x40a00000);
      *(float *)((int)fVar15 + 0x224) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_EndSize_0063838c,0x41700000);
      *(float *)((int)fVar15 + 0x228) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MinimumLifeTime_00638408,0x3f800000);
      *(float *)((int)fVar15 + 0x1e4) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MaximumLifeTime_006383f8,0x40000000);
      *(float *)((int)fVar15 + 0x1e8) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MinimumRotationSpeed_00638374,0);
      *(float *)((int)fVar15 + 0x1ec) = (float)(fVar17 * (float10)0.017453292);
      fVar17 = (float10)FUN_004785c0(s_MaximumRotationSpeed_0063835c,0);
      *(float *)((int)fVar15 + 0x1f0) = (float)(fVar17 * (float10)0.017453292);
      fVar17 = (float10)FUN_004785c0(s_RotationSpeedMultiplier_00638344,
                                     *(undefined4 *)((int)fVar15 + 500));
      *(float *)((int)fVar15 + 500) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MinAspectRatio_00638334,*(undefined4 *)((int)fVar15 + 0x1f8))
      ;
      *(float *)((int)fVar15 + 0x1f8) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MaxAspectRatio_00638324,*(undefined4 *)((int)fVar15 + 0x1fc))
      ;
      *(float *)((int)fVar15 + 0x1fc) = (float)fVar17;
      iVar10 = FUN_00478670(s_ColorJitter_00638318,*(undefined4 *)((int)fVar15 + 0x200));
      if ((iVar10 < 0) || (3 < iVar10)) {
        iVar10 = 0;
      }
      *(int *)((int)fVar15 + 0x200) = iVar10;
      fVar17 = (float10)FUN_004785c0(s_MinColorJitterTime_00638304,
                                     *(undefined4 *)((int)fVar15 + 0x204));
      *(float *)((int)fVar15 + 0x204) = (float)fVar17;
      fVar17 = (float10)FUN_004785c0(s_MaxColorJitterTime_006382f0,
                                     *(undefined4 *)((int)fVar15 + 0x208));
      *(float *)((int)fVar15 + 0x208) = (float)fVar17;
      uVar7 = FUN_00478510(s_ForceConstantDelay_006382dc,*(undefined1 *)((int)fVar15 + 0x20c));
      *(undefined1 *)((int)fVar15 + 0x20c) = uVar7;
      if (*(char *)(iStack_150 + 0x40) == '\0') {
LAB_004e069c:
        bVar5 = false;
      }
      else {
        cVar6 = FUN_00478510(s_UseColorMorph_006382cc,*(undefined1 *)(iStack_150 + 0x48));
        bVar5 = true;
        if (cVar6 == '\0') goto LAB_004e069c;
      }
      uStack_158 = -1;
      do {
        iVar10 = iVar8;
        if (uStack_158 != -1) {
          uStack_8 = uStack_8 | 1;
          piVar9 = (int *)FUN_00475330(auStack_98,s_ExtraColorSet_d_006382bc,uStack_158);
          iVar10 = FUN_004774d0(*piVar9 + 6);
        }
        if ((uStack_8 & 1) != 0) {
          uStack_8 = uStack_8 & 0xfffffffe;
          FUN_00475e70();
        }
        if (iVar10 != 0) {
          FUN_00478720(auStack_e4,s_StartColorRGBA_006382a4,s_1_1_1_1_006382b4);
          if (bVar5) {
            iVar10 = iStack_150 + 0x30;
          }
          else {
            iVar10 = 0;
          }
          FUN_00487540(&iStack_38,auStack_e4,0);
          if (iVar10 != 0) {
            FUN_004b78a0(&iStack_38,&iStack_38);
          }
          local_54 = iStack_38;
          iStack_50 = iStack_34;
          uVar11 = (uint)*(ushort *)((int)fVar15 + 0x1d8);
          iStack_48 = iStack_2c;
          iStack_4c = iStack_30;
          if ((uint)*(ushort *)((int)fVar15 + 0x1da) < uVar11 + 1) {
            uVar14 = uVar11;
            if (uVar11 < 2) {
              uVar14 = 1;
            }
            local_154 = (float)(uVar11 + uVar14);
            if ((uint)DAT_00631b00 < uVar11 + uVar14) {
              local_154 = (float)(uint)DAT_00631b00;
            }
            uVar20 = FUN_0048bf50(&local_154);
            FUN_0041bfb0(*(int *)((int)fVar15 + 0x1d4),
                         (uint)*(ushort *)((int)fVar15 + 0x1d8) * 0x10 +
                         *(int *)((int)fVar15 + 0x1d4),uVar20);
            FUN_00479a20(*(undefined4 *)((int)fVar15 + 0x1d4),
                         (uint)*(ushort *)((int)fVar15 + 0x1da) << 4);
            *(undefined4 *)((int)fVar15 + 0x1d4) = uVar20;
            *(undefined2 *)((int)fVar15 + 0x1da) = local_154._0_2_;
          }
          piVar9 = (int *)((uint)*(ushort *)((int)fVar15 + 0x1d8) * 0x10 +
                          *(int *)((int)fVar15 + 0x1d4));
          if (piVar9 != (int *)0x0) {
            *piVar9 = local_54;
            piVar9[1] = iStack_50;
            piVar9[2] = iStack_4c;
            piVar9[3] = iStack_48;
          }
          *(short *)((int)fVar15 + 0x1d8) = *(short *)((int)fVar15 + 0x1d8) + 1;
          FUN_00475e70();
          FUN_00478720(auStack_d4,s_EndColorRGBA_00638294,s_1_1_1_1_006382b4);
          if (bVar5) {
            iVar10 = iStack_150 + 0x30;
          }
          else {
            iVar10 = 0;
          }
          FUN_00487540(&uStack_28,auStack_d4,0);
          if (iVar10 != 0) {
            FUN_004b78a0(&uStack_28,&uStack_28);
          }
          uVar20 = uStack_28;
          uStack_10 = uStack_20;
          uVar11 = (uint)*(ushort *)((int)fVar15 + 0x1e0);
          uStack_c = uStack_1c;
          uStack_14 = uStack_24;
          if ((uint)*(ushort *)((int)fVar15 + 0x1e2) < uVar11 + 1) {
            uVar14 = uVar11;
            if (uVar11 < 2) {
              uVar14 = 1;
            }
            local_154 = (float)(uVar11 + uVar14);
            if ((uint)DAT_00631b00 < uVar11 + uVar14) {
              local_154 = (float)(uint)DAT_00631b00;
            }
            uVar12 = FUN_0048bf50(&local_154);
            FUN_0041bfb0(*(int *)((int)fVar15 + 0x1dc),
                         (uint)*(ushort *)((int)fVar15 + 0x1e0) * 0x10 +
                         *(int *)((int)fVar15 + 0x1dc),uVar12);
            FUN_00479a20(*(undefined4 *)((int)fVar15 + 0x1dc),
                         (uint)*(ushort *)((int)fVar15 + 0x1e2) << 4);
            *(undefined4 *)((int)fVar15 + 0x1dc) = uVar12;
            *(undefined2 *)((int)fVar15 + 0x1e2) = local_154._0_2_;
          }
          puVar13 = (undefined4 *)
                    ((uint)*(ushort *)((int)fVar15 + 0x1e0) * 0x10 + *(int *)((int)fVar15 + 0x1dc));
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = uVar20;
            puVar13[1] = uStack_14;
            puVar13[2] = uStack_10;
            puVar13[3] = uStack_c;
          }
          *(short *)((int)fVar15 + 0x1e0) = *(short *)((int)fVar15 + 0x1e0) + 1;
          FUN_00475e70();
        }
        uStack_158 = uStack_158 + 1;
      } while ((int)uStack_158 < 10);
      if (*(short *)((int)fVar15 + 0x1d8) == 1) {
        *(undefined4 *)((int)fVar15 + 0x200) = 0;
      }
      puVar13 = (undefined4 *)thunk_FUN_00479a60(0x11c);
      if (puVar13 == (undefined4 *)0x0) {
        puVar13 = (undefined4 *)0x0;
      }
      else {
        FUN_0057e1a0();
        puVar13[0x46] = fVar15;
        *puVar13 = &PTR_FUN_0060dbbc;
      }
      (**(code **)(**(int **)(*(int *)(param_2 + 0x5c) + 8) + 0x9c))(puVar13,1);
      if (puVar13 != (undefined4 *)0x0) {
        puVar13[1] = puVar13[1] + 1;
      }
      puVar1 = *(undefined4 **)((int)fVar15 + 0x26c);
      if (puVar1 != (undefined4 *)0x0) {
        piVar9 = puVar1 + 1;
        *piVar9 = *piVar9 + -1;
        if (*piVar9 == 0) {
          (**(code **)*puVar1)(1);
        }
      }
      *(undefined4 **)((int)fVar15 + 0x26c) = puVar13;
      FUN_0049e4c0(puVar13,1);
      FUN_004a02a0(puVar13,1);
      iVar8 = *(int *)((int)fVar15 + 0x26c);
      iVar10 = *(int *)(iVar8 + 0x118);
      uVar20 = *(undefined4 *)(iVar10 + 0x234);
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar10 + 0x16c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar10 + 0x170);
      uVar12 = *(undefined4 *)(iVar10 + 0x174);
      *(undefined4 *)(iVar8 + 0x28) = uVar20;
      *(undefined4 *)(iVar8 + 0x24) = uVar12;
      FUN_0049e970(1);
      iVar8 = FUN_004774d0(s_ParticleSystemEnableAnimation_00638274);
      uVar20 = extraout_ECX;
      if (iVar8 != 0) {
        iVar10 = FUN_004799e0(0x1c);
        if (iVar10 == 0) {
          iVar10 = 0;
        }
        else {
          iVar10 = FUN_0049f390();
        }
        if (iVar10 != 0) {
          *(int *)(iVar10 + 4) = *(int *)(iVar10 + 4) + 1;
        }
        puVar13 = *(undefined4 **)((int)fVar15 + 0x3b0);
        if (puVar13 != (undefined4 *)0x0) {
          piVar9 = puVar13 + 1;
          *piVar9 = *piVar9 + -1;
          if (*piVar9 == 0) {
            puVar13[1] = 0xffffffff;
            (**(code **)*puVar13)(1);
          }
        }
        *(int *)((int)fVar15 + 0x3b0) = iVar10;
        FUN_0049efe0(iVar8,param_1);
        uVar20 = extraout_ECX_00;
      }
      FUN_00475e60(&local_148);
      FUN_004df550(fVar15,uVar20);
      FUN_00475e70();
      local_144 = local_144 + 1;
      uVar20 = local_d8;
    } while (local_144 < local_54);
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  if (param_1 != (int *)0x0) {
    piVar9 = param_1 + 1;
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return uVar20;
}


