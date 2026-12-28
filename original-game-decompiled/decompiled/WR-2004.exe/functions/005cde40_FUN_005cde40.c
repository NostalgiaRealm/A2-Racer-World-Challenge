
/* ==== FUN_005cde40 @ 005cde40 ==== 
 * signature: undefined FUN_005cde40(void)
 * body: 005cde40-005ce2b5
 */

/* WARNING: Removing unreachable block (ram,0x005ce1e2) */
/* WARNING: Removing unreachable block (ram,0x005ce1bd) */

int FUN_005cde40(int param_1)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  double *pdVar9;
  double *pdVar10;
  char *pcVar11;
  undefined2 in_FPUControlWord;
  ushort local_14c;
  ushort local_14a;
  undefined4 **local_148;
  undefined4 *local_144;
  uint local_140;
  float local_13c;
  int local_138;
  char *local_134;
  int local_130;
  uint local_12c;
  int local_128;
  char *local_124;
  int local_120;
  int local_11c;
  undefined **local_118;
  undefined1 local_108 [260];
  
  local_14c = *(ushort *)(param_1 + 2);
  local_14a = 0;
  if (local_14c == 0) {
    local_148 = (undefined4 **)0x0;
  }
  else {
    local_148 = (undefined4 **)thunk_FUN_00479a60();
  }
  iVar2 = FUN_004235f0((uint)*(ushort *)(param_1 + 2) << 2,8);
  local_128 = iVar2;
  FUN_004243b0();
  local_118 = &PTR_FUN_006143fc;
  local_144 = (undefined4 *)0x0;
  if (*(short *)(param_1 + 2) != 0) {
    pdVar9 = (double *)(iVar2 + 0x10);
    do {
      pfVar1 = *(float **)(*(int *)(param_1 + 4) + (int)local_144 * 4);
      uVar3 = FUN_005dcf80();
      iVar2 = FUN_004246a0(pfVar1,uVar3);
      pdVar10 = pdVar9;
      if (iVar2 == 0) {
        uVar3 = FUN_005dcf80();
        FUN_00424500(pfVar1,uVar3);
        if (local_14c <= local_14a) {
          FUN_00428ee0();
        }
        local_148[local_14a] = pfVar1;
        local_14a = local_14a + 1;
        pdVar10 = pdVar9 + 3;
        pdVar9[-2] = (double)*pfVar1;
        pdVar9[-1] = (double)pfVar1[1];
        *pdVar9 = (double)pfVar1[2];
      }
      local_144 = (undefined4 *)((int)local_144 + 1);
      pdVar9 = pdVar10;
    } while ((int)local_144 < (int)(uint)*(ushort *)(param_1 + 2));
  }
  FUN_005db5e0();
  uVar8 = (uint)local_14a;
  local_134 = (char *)FUN_004235f0(uVar8,1);
  local_144 = (undefined4 *)FUN_004235f0(uVar8,1);
  iVar2 = 0;
  local_138 = 0;
  local_11c = 1;
  local_13c = 1e-12;
  do {
    FUN_00553aaf(local_108,s_qhull_Qs_Pp_C_0_W1e_14_E1_0e_18_00647344);
    if (local_11c == 0) {
LAB_005cdfd8:
      iVar4 = FUN_006070c0();
      if (iVar4 != 0) {
        FUN_006070f0(&DAT_0066f278,1,s_____Qhull_failed__Retrying_with_d_0064730c);
      }
      FUN_00553aaf(local_108,s_qhull_Qs_QJ_G_C_0_Pp_W1e_14_E1_0_006472e4,(double)local_13c);
      if (iVar2 != 0) {
        FUN_005d7b80();
      }
      iVar2 = 1;
      local_120 = 1;
      iVar4 = FUN_005dbc50(3,uVar8,local_128,0,local_108);
      if (iVar4 == 0) goto LAB_005ce067;
      local_11c = 0;
      local_13c = (local_13c + 1e-12) * 1.2;
    }
    else {
      if (iVar2 != 0) {
        FUN_005d7b80();
      }
      iVar4 = FUN_005dbc50(3,uVar8,local_128,0,local_108,0);
      iVar2 = 1;
      local_120 = 1;
      if (iVar4 != 0) goto LAB_005cdfd8;
LAB_005ce067:
      local_130 = 0;
      puVar5 = local_144;
      for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar6 = uVar8 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      pcVar11 = local_134;
      for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + 4;
      }
      for (uVar6 = uVar8 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar11 = '\0';
        pcVar11 = pcVar11 + 1;
      }
      local_138 = FUN_005cda40(&local_14c,&local_130);
      if (local_138 != 0) goto LAB_005ce1f3;
      local_12c = 0;
      local_130 = 0;
      iVar2 = 1;
      if (0 < (int)uVar8) {
        puVar5 = (undefined4 *)(local_128 + 0x10);
        local_140 = (int)local_144 - (int)local_134;
        puVar7 = puVar5;
        local_124 = local_134;
        do {
          if ((local_124[local_140] != '\0') && (*local_124 == '\0')) {
            puVar5[-4] = puVar7[-4];
            puVar5[-3] = puVar7[-3];
            puVar5[-2] = puVar7[-2];
            puVar5[-1] = puVar7[-1];
            *puVar5 = *puVar7;
            puVar5[1] = puVar7[1];
            local_148[local_12c] = local_148[local_130];
            local_12c = local_12c + 1;
            puVar5 = puVar5 + 6;
          }
          local_130 = local_130 + 1;
          local_124 = local_124 + 1;
          puVar7 = puVar7 + 6;
          iVar2 = local_120;
        } while (local_130 < (int)uVar8);
      }
      local_14a = (ushort)local_12c;
      if (uVar8 == local_12c) {
        local_11c = 0;
        local_13c = (local_13c + 1e-12) * 1.2;
      }
      if (local_12c == 3) {
        local_140 = CONCAT22(local_140._2_2_,in_FPUControlWord);
        local_140 = local_140 | 0x300;
        local_138 = FUN_005ce2e0(*local_148,local_148[1],local_148[2]);
        goto LAB_005ce1f3;
      }
      uVar8 = local_12c;
      if ((int)local_12c < 4) goto LAB_005ce1f3;
    }
    if (0.02 <= local_13c) {
LAB_005ce1f3:
      FUN_005d7b80();
      FUN_005db7f0(&local_120,&local_140);
      if (local_128 != 0) {
        thunk_FUN_00479b20();
      }
      if (local_134 != (char *)0x0) {
        thunk_FUN_00479b20();
      }
      if (local_144 != (undefined4 *)0x0) {
        thunk_FUN_00479b20();
      }
      iVar2 = local_138;
      if ((local_138 == 0) && (iVar4 = FUN_006070c0(), iVar4 != 0)) {
        FUN_006070f0(&DAT_0066f278,1,s_____IVP_SurfaceBuilder_Pointsoup_00647268);
      }
      iVar4 = FUN_006070c0();
      if (iVar4 != 0) {
        FUN_006070f0(&DAT_0066f278,1,s_____Done_with_convex_pointsoup__00647240);
      }
      if ((local_148 != &local_144) && (local_148 != (undefined4 **)0x0)) {
        thunk_FUN_00479b20();
      }
      return iVar2;
    }
  } while( true );
}


