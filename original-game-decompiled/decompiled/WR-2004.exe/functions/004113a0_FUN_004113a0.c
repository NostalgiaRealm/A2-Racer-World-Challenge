
/* ==== FUN_004113a0 @ 004113a0 ==== 
 * signature: undefined FUN_004113a0(void)
 * body: 004113a0-00411d86
 */

void __fastcall FUN_004113a0(int param_1)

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
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  int local_14c;
  undefined4 local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  int local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  undefined1 local_124 [4];
  undefined1 local_120 [4];
  undefined1 local_11c [4];
  int local_118;
  int local_114;
  undefined4 local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  char local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined **local_dc;
  int local_d0;
  float local_c8;
  undefined1 local_c4 [4];
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  undefined1 local_a8 [4];
  undefined1 local_a4 [4];
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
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
  local_134 = 0;
  local_118 = param_1;
  FUN_00475d20(s_ReplayCameraType_0062cae8);
  FUN_0040e630(&local_15c);
  FUN_00475e70();
  local_dc = &PTR_FUN_00608b84;
  iVar3 = FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_Default_0062cae0);
    uVar4 = FUN_0040e5d0(&local_15c,0);
  }
  FUN_0040e780(uVar4);
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_Static_View_0062cad4);
    uVar4 = FUN_0040e5d0(&local_15c,1);
  }
  FUN_0040e780(uVar4);
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_Static_Zoom_0062cac8);
    uVar4 = FUN_0040e5d0(&local_15c,2);
  }
  FUN_0040e780(uVar4);
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_Dynamic_View_0062cab8);
    uVar4 = FUN_0040e5d0(&local_15c,3);
  }
  FUN_0040e780(uVar4);
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = FUN_00479a60(0x10);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    FUN_00475d20(s_Dynamic_Rail_0062caa8);
    uVar4 = FUN_0040e5d0(&local_15c,4);
  }
  FUN_0040e780(uVar4);
  if (iVar3 != 0) {
    FUN_00475e70();
  }
  iVar3 = FUN_00552c91(*(undefined4 *)
                        (*(int *)(*(int *)(*(int *)(param_1 + 0x54) + 8) + 0x28) + 0x60),0,
                       &CDaviGameLevelVizMgr::RTTI_Type_Descriptor,
                       &CDaviRaceChunkVizMgr::RTTI_Type_Descriptor,0);
  if ((iVar3 == 0) || (iVar3 = *(int *)(iVar3 + 0x14), iVar3 == 0)) {
    FUN_0040e6f0();
    if ((local_134 != 0) &&
       (iVar3 = *(int *)(local_134 + 4) + -1, *(int *)(local_134 + 4) = iVar3, iVar3 == 0)) {
      FUN_00401e00();
      return;
    }
  }
  else {
    FUN_0041b7a0(0);
    iVar8 = 0;
    if (*(short *)(iVar3 + 0xc) != 0) {
      do {
        piVar5 = (int *)FUN_00475330(local_a8,s_ReplayCam_d_0062ca9c,iVar8);
        iVar6 = FUN_004774d0(*piVar5 + 6);
        FUN_00475e70();
        if (iVar6 != 0) {
          local_110 = 10;
          local_10c = 0.0;
          FUN_004fa7b0(0x3f800000,0x3f800000,0x3f800000);
          local_fc = 0;
          local_f8 = 0;
          local_114 = iVar8;
          local_110 = FUN_00478670(s_Range_0062ca94,10);
          uVar4 = FUN_00478720(local_c4,&DAT_0062ca8c,s_Default_0062cae0);
          iVar6 = FUN_00411de0(uVar4);
          local_f8 = *(undefined4 *)(*(int *)(local_d0 + iVar6 * 4) + 0xc);
          FUN_00475e70();
          fVar9 = (float10)FUN_004785c0(s_Factor_0062ca84,0x41200000);
          local_10c = (float)fVar9;
          local_fc = FUN_00478510(s_DisableClipping_0062ca74,0);
          local_144 = 0.0;
          local_140 = 0.0;
          local_13c = 0.0;
          uVar4 = FUN_00478720(local_a4,s_Vector_0062ca6c,&DAT_00654ebc);
          FUN_00479ef0(uVar4);
          FUN_00475e70();
          iVar6 = FUN_0047a140(local_14c + 6,local_148);
          if (0 < iVar6) {
            FUN_0047a170(local_124,local_14c + 6,local_148,0);
            fVar9 = (float10)FUN_00475470();
            local_144 = (float)fVar9;
            FUN_00475e70();
          }
          iVar6 = FUN_0047a140(local_14c + 6,local_148);
          if (1 < iVar6) {
            FUN_0047a170(local_120,local_14c + 6,local_148,1);
            fVar9 = (float10)FUN_00475470();
            local_140 = (float)fVar9;
            FUN_00475e70();
          }
          iVar6 = FUN_0047a140(local_14c + 6,local_148);
          if (2 < iVar6) {
            FUN_0047a170(local_11c,local_14c + 6,local_148,2);
            fVar9 = (float10)FUN_00475470();
            local_13c = (float)fVar9;
            FUN_00475e70();
          }
          cVar2 = FUN_00478510(s_IsVectorPosition_0062ca58,0);
          if (cVar2 == '\0') {
            fVar9 = (float10)FUN_004785c0(s_Angle_0062ca50,0);
            local_15c = (float)fVar9;
            fVar9 = (float10)FUN_004785c0(s_Distance_0062ca44,0);
            local_130 = 0.0;
            iVar6 = *(int *)(*(int *)(iVar3 + 8) + iVar8 * 4);
            local_128 = 1.0;
            local_ac = (float)fVar9;
            local_e8 = *(float *)(iVar6 + 8);
            local_e4 = *(float *)(iVar6 + 0xc);
            local_e0 = *(float *)(iVar6 + 0x10);
            iVar6 = *(int *)(*(int *)(iVar3 + 8) +
                            ((iVar8 + 1) % (int)(uint)*(ushort *)(iVar3 + 0xc)) * 4);
            local_158 = *(float *)(iVar6 + 8) - local_e8;
            local_154 = *(float *)(iVar6 + 0xc) - local_e4;
            fVar1 = *(float *)(iVar6 + 0x10) - local_e0;
            local_150 = SQRT(local_158 * local_158 + local_154 * local_154 + fVar1 * fVar1);
            if (local_150 <= 1e-06) {
              local_158 = 0.0;
              local_154 = 0.0;
              local_150 = 0.0;
            }
            else {
              local_150 = 1.0 / local_150;
              local_158 = local_150 * local_158;
              local_154 = local_154 * local_150;
              local_150 = local_150 * fVar1;
            }
            if ((ABS(local_158) < 1e-06) && (ABS(local_154) < 1e-06)) {
              local_130 = -local_150;
              local_b8 = 0;
              local_b4 = 0;
              local_128 = 0.0;
              local_bc = local_130;
            }
            local_12c = 0;
            local_138 = local_128 * local_154 - local_150 * 0.0;
            local_b0 = local_130 * local_150 - local_128 * local_158;
            local_c8 = local_158 * 0.0 - local_130 * local_154;
            local_88 = local_138;
            local_84 = local_b0;
            local_80 = local_c8;
            fVar9 = (float10)FUN_00408710();
            local_c0 = (float)fVar9;
            if (fVar9 <= (float10)1e-06) {
              FUN_004fa7b0(0,0,0);
            }
            else {
              FUN_0040dc60(&local_94,local_c0);
            }
            local_7c = local_94;
            local_70 = local_90;
            local_64 = local_8c;
            local_78 = local_158;
            local_6c = local_154;
            local_60 = local_150;
            FUN_004fa7b0(local_138,local_b0,local_c8);
            fVar9 = (float10)FUN_00408710();
            local_138 = (float)fVar9;
            if (fVar9 <= (float10)1e-06) {
              FUN_004fa7b0(0,0,0);
            }
            else {
              FUN_0040dc60(&local_f4,local_138);
            }
            FUN_004fa7b0(local_f0 * local_150 - local_ec * local_154,
                         local_ec * local_158 - local_f4 * local_150,
                         local_f4 * local_154 - local_f0 * local_158);
            fVar9 = (float10)FUN_00408710();
            local_138 = (float)fVar9;
            if (fVar9 <= (float10)1e-06) {
              FUN_004fa7b0(0,0,0);
            }
            else {
              FUN_0040dc60(&local_a0,local_138);
            }
            local_74 = local_a0;
            local_68 = local_9c;
            local_5c = local_98;
            pfVar7 = (float *)FUN_005ad5b0(local_28,&local_144);
            local_144 = *pfVar7;
            local_140 = pfVar7[1];
            local_13c = pfVar7[2];
            for (; local_15c < 0.0; local_15c = local_15c + 360.0) {
            }
            for (; 360.0 <= local_15c; local_15c = local_15c - 360.0) {
            }
            FUN_004095d0();
            pfVar7 = (float *)FUN_004095a0(local_34,local_ac,&local_144);
            local_144 = *pfVar7;
            local_140 = pfVar7[1];
            local_13c = pfVar7[2];
            FUN_00411dc0();
            FUN_005ad280(local_15c);
            uVar4 = FUN_005ad5b0(local_40,&local_144);
            pfVar7 = (float *)FUN_00411d90(local_10,uVar4);
            local_108 = *pfVar7;
            local_104 = pfVar7[1];
            local_100 = pfVar7[2];
            if (local_fc == '\0') {
              pfVar7 = (float *)FUN_00411e30(local_1c,&local_e8,&local_108);
              local_108 = *pfVar7;
              local_104 = pfVar7[1];
              local_100 = pfVar7[2];
            }
          }
          else {
            local_108 = local_144;
            local_104 = local_140;
            local_100 = local_13c;
          }
          FUN_0041b6b0(&local_114);
          FUN_00475e70();
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(iVar3 + 0xc));
    }
    FUN_0040e6f0();
    FUN_0041b5d0();
  }
  return;
}


