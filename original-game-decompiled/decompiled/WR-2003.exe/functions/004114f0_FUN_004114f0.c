
/* ==== FUN_004114f0 @ 004114f0 ==== 
 * signature: undefined FUN_004114f0(void)
 * body: 004114f0-00411efa
 */

void __fastcall FUN_004114f0(int param_1)

{
  float fVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float10 fVar9;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  int local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  int local_124;
  undefined1 local_120 [4];
  float local_11c;
  int local_118;
  float local_114;
  undefined1 local_110 [4];
  undefined1 local_10c [4];
  int local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  char local_f0;
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  undefined **local_d0;
  int local_c4;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_b0 [4];
  undefined1 local_ac [4];
  undefined1 local_a8 [4];
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined1 local_40 [12];
  undefined1 local_34 [12];
  undefined1 local_28 [12];
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  undefined4 local_4;
  
  local_4 = 0;
  local_124 = 0;
  local_118 = param_1;
  FUN_00477f50(s_ReplayCameraType_0063ab98);
  FUN_0040e850(&local_158);
  FUN_004780a0();
  local_d0 = &PTR_FUN_00614b84;
  iVar3 = FUN_0047bbc0(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_Default_0063ab90);
    uVar4 = FUN_0040e7f0(&local_158,0);
  }
  FUN_0040e9a0(uVar4);
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_0047bbc0(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_Static_View_0063ab84);
    uVar4 = FUN_0040e7f0(&local_158,1);
  }
  FUN_0040e9a0(uVar4);
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_0047bbc0(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_Static_Zoom_0063ab78);
    uVar4 = FUN_0040e7f0(&local_158,2);
  }
  FUN_0040e9a0(uVar4);
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_0047bbc0(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_Dynamic_View_0063ab68);
    uVar4 = FUN_0040e7f0(&local_158,3);
  }
  FUN_0040e9a0(uVar4);
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_0047bbc0(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00477f50(s_Dynamic_Rail_0063ab58);
    uVar4 = FUN_0040e7f0(&local_158,4);
  }
  FUN_0040e9a0(uVar4);
  if (iVar3 != 0) {
    FUN_004780a0();
  }
  iVar3 = FUN_005587e1(*(undefined4 *)
                        (*(int *)(*(int *)(*(int *)(param_1 + 0x54) + 8) + 0x28) + 0x60),0,
                       &CDaviGameLevelVizMgr::RTTI_Type_Descriptor,
                       &CDaviRaceChunkVizMgr::RTTI_Type_Descriptor,0);
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x14), iVar3 == 0)) {
    FUN_0040e910();
    if ((local_124 != 0) &&
       (iVar3 = *(int *)(local_124 + 4) + -1, *(int *)(local_124 + 4) = iVar3, iVar3 == 0)) {
      FUN_004f4230();
      return;
    }
  }
  else {
    FUN_0041bc30(0);
    iVar8 = 0;
    if (*(short *)(iVar3 + 0xc) != 0) {
      do {
        piVar5 = (int *)FUN_004774b0(local_b0,s_ReplayCam_d_0063ab4c,iVar8);
        iVar6 = FUN_004797f0(*piVar5 + 6);
        FUN_004780a0();
        if (iVar6 != 0) {
          local_108 = 0;
          local_104 = 10;
          local_100 = 0.0;
          FUN_0040e7d0(0x3f800000,0x3f800000,0x3f800000);
          local_f0 = 0;
          local_ec = 0;
          local_108 = iVar8;
          local_104 = FUN_0047a9c0(s_Range_0063ab44,10);
          uVar4 = FUN_0047aa70(local_a8,&DAT_0063ab3c,s_Default_0063ab90);
          iVar6 = FUN_00411f50(uVar4);
          local_ec = *(undefined4 *)(*(int *)(local_c4 + iVar6 * 4) + 0xc);
          FUN_004780a0();
          fVar9 = (float10)FUN_0047a910(s_Factor_0063ab34,0x41200000);
          local_100 = (float)fVar9;
          local_f0 = FUN_0047a860(s_DisableClipping_0063ab24,0);
          local_140 = 0.0;
          local_13c = 0.0;
          local_138 = 0.0;
          uVar4 = FUN_0047aa70(local_ac,s_Vector_0063ab1c,&DAT_006633a4);
          FUN_0047c060(uVar4);
          FUN_004780a0();
          iVar6 = FUN_0047c2a0(local_148 + 6,local_144);
          if (0 < iVar6) {
            FUN_0047c2d0(local_10c,local_148 + 6,local_144,0);
            fVar9 = (float10)FUN_00477610();
            local_140 = (float)fVar9;
            FUN_004780a0();
          }
          iVar6 = FUN_0047c2a0(local_148 + 6,local_144);
          if (1 < iVar6) {
            FUN_0047c2d0(local_110,local_148 + 6,local_144,1);
            fVar9 = (float10)FUN_00477610();
            local_13c = (float)fVar9;
            FUN_004780a0();
          }
          iVar6 = FUN_0047c2a0(local_148 + 6,local_144);
          if (2 < iVar6) {
            FUN_0047c2d0(local_120,local_148 + 6,local_144,2);
            fVar9 = (float10)FUN_00477610();
            local_138 = (float)fVar9;
            FUN_004780a0();
          }
          cVar2 = FUN_0047a860(s_IsVectorPosition_0063ab08,0);
          if (cVar2 == '\0') {
            fVar9 = (float10)FUN_0047a910(s_Angle_0063ab00,0);
            local_158 = (float)fVar9;
            fVar9 = (float10)FUN_0047a910(s_Distance_0063aaf4,0);
            local_130 = 0.0;
            iVar6 = *(int *)(*(int *)(iVar3 + 8) + iVar8 * 4);
            local_128 = 1.0;
            local_a4 = (float)fVar9;
            local_dc = *(float *)(iVar6 + 8);
            local_d8 = *(float *)(iVar6 + 0xc);
            local_d4 = *(float *)(iVar6 + 0x10);
            iVar6 = *(int *)(*(int *)(iVar3 + 8) +
                            ((iVar8 + 1) % (int)(uint)*(ushort *)(iVar3 + 0xc)) * 4);
            local_154 = *(float *)(iVar6 + 8) - local_dc;
            local_150 = *(float *)(iVar6 + 0xc) - local_d8;
            fVar1 = *(float *)(iVar6 + 0x10) - local_d4;
            local_14c = SQRT(local_154 * local_154 + fVar1 * fVar1 + local_150 * local_150);
            if (local_14c <= 1e-06) {
              local_154 = 0.0;
              local_150 = 0.0;
              local_14c = 0.0;
            }
            else {
              local_14c = 1.0 / local_14c;
              local_154 = local_14c * local_154;
              local_150 = local_14c * local_150;
              local_14c = local_14c * fVar1;
            }
            if ((ABS(local_154) < 1e-06) && (ABS(local_150) < 1e-06)) {
              local_130 = -local_14c;
              local_b8 = 0;
              local_b4 = 0;
              local_128 = 0.0;
              local_bc = local_130;
            }
            local_12c = 0.0;
            local_94 = local_128 * local_150 - local_14c * 0.0;
            local_114 = local_128 * local_154;
            local_90 = local_130 * local_14c - local_114;
            local_11c = local_154 * 0.0;
            local_8c = local_11c - local_130 * local_150;
            fVar9 = (float10)FUN_00408830();
            local_134 = (float)fVar9;
            if (fVar9 <= (float10)1e-06) {
              FUN_0040e7d0(0,0,0);
            }
            else {
              FUN_0040de60(&local_88,local_134);
            }
            local_64 = local_80;
            local_7c = local_88;
            local_70 = local_84;
            local_60 = local_14c;
            local_78 = local_154;
            local_6c = local_150;
            FUN_0040e7d0(local_128 * local_150 - local_12c * local_14c,
                         local_130 * local_14c - local_114,local_11c - local_130 * local_150);
            fVar9 = (float10)FUN_00408830();
            local_134 = (float)fVar9;
            if (fVar9 <= (float10)1e-06) {
              FUN_0040e7d0(0,0,0);
            }
            else {
              FUN_0040de60(&local_e8,local_134);
            }
            FUN_0040e7d0(local_e4 * local_14c - local_e0 * local_150,
                         local_e0 * local_154 - local_e8 * local_14c,
                         local_e8 * local_150 - local_e4 * local_154);
            fVar9 = (float10)FUN_00408830();
            local_134 = (float)fVar9;
            if (fVar9 <= (float10)1e-06) {
              FUN_0040e7d0(0,0,0);
            }
            else {
              FUN_0040de60(&local_a0,local_134);
            }
            local_74 = local_a0;
            local_68 = local_9c;
            local_5c = local_98;
            pfVar7 = (float *)FUN_005b5030(local_40,&local_140);
            local_140 = *pfVar7;
            local_13c = pfVar7[1];
            local_138 = pfVar7[2];
            for (; local_158 < 0.0; local_158 = local_158 + 360.0) {
            }
            for (; 360.0 <= local_158; local_158 = local_158 - 360.0) {
            }
            FUN_00409710();
            pfVar7 = (float *)FUN_004096e0(local_34,local_a4,&local_140);
            local_140 = *pfVar7;
            local_13c = pfVar7[1];
            local_138 = pfVar7[2];
            FUN_00411f30();
            FUN_005b4dd0(local_158);
            uVar4 = FUN_005b5030(local_28,&local_140);
            pfVar7 = (float *)FUN_00411f00(local_10,uVar4);
            local_fc = *pfVar7;
            local_f8 = pfVar7[1];
            local_f4 = pfVar7[2];
            if (local_f0 == '\0') {
              pfVar7 = (float *)FUN_00411fa0(local_1c,&local_dc,&local_fc);
              local_fc = *pfVar7;
              local_f8 = pfVar7[1];
              local_f4 = pfVar7[2];
            }
          }
          else {
            local_fc = local_140;
            local_f8 = local_13c;
            local_f4 = local_138;
          }
          FUN_0041bb40(&local_108);
          FUN_004780a0();
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(iVar3 + 0xc));
    }
    FUN_0040e910();
    FUN_0041bad0();
  }
  return;
}


