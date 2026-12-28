
/* ==== FUN_005d9720 @ 005d9720 ==== 
 * signature: undefined FUN_005d9720(void)
 * body: 005d9720-005d9b49
 */

/* WARNING: Removing unreachable block (ram,0x005d9a85) */
/* WARNING: Removing unreachable block (ram,0x005d9a62) */

int FUN_005d9720(float param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  double *pdVar9;
  double *pdVar10;
  char *pcVar11;
  undefined2 in_FPUControlWord;
  undefined1 local_144 [252];
  undefined **local_48;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  char *local_28;
  uint local_24;
  char *local_20;
  undefined4 *local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  ushort local_c;
  ushort local_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  iVar7 = (int)param_1;
  local_c = *(ushort *)((int)param_1 + 2);
  local_a = 0;
  if (local_c == 0) {
    uStack_8 = 0;
    uStack_6 = 0;
  }
  else {
    uVar2 = FUN_00423d90();
    uStack_8 = (undefined2)uVar2;
    uStack_6 = (undefined2)((uint)uVar2 >> 0x10);
  }
  iVar3 = FUN_00423da0((uint)*(ushort *)(iVar7 + 2) << 2,8);
  local_18 = iVar3;
  FUN_00424bb0();
  local_48 = &PTR_FUN_006202d4;
  param_1 = 0.0;
  if (*(short *)(iVar7 + 2) != 0) {
    pdVar9 = (double *)(iVar3 + 0x10);
    do {
      pfVar1 = *(float **)(*(int *)(iVar7 + 4) + (int)param_1 * 4);
      uVar2 = FUN_005e89e0();
      iVar3 = FUN_00424eb0(pfVar1,uVar2);
      pdVar10 = pdVar9;
      if (iVar3 == 0) {
        uVar2 = FUN_005e89e0();
        FUN_00424d00(pfVar1,uVar2);
        if (local_c <= local_a) {
          FUN_00429870();
        }
        *(float **)(CONCAT22(uStack_6,uStack_8) + (uint)local_a * 4) = pfVar1;
        local_a = local_a + 1;
        pdVar9[-2] = (double)*pfVar1;
        pdVar10 = pdVar9 + 3;
        pdVar9[-1] = (double)pfVar1[1];
        *pdVar9 = (double)pfVar1[2];
      }
      param_1 = (float)((int)param_1 + 1);
      pdVar9 = pdVar10;
    } while ((int)param_1 < (int)(uint)*(ushort *)(iVar7 + 2));
  }
  FUN_005e7030();
  uVar8 = (uint)local_a;
  local_20 = (char *)FUN_00423da0(uVar8,1);
  local_1c = (undefined4 *)FUN_00423da0(uVar8,1);
  local_10 = 0;
  local_2c = 1;
  iVar7 = 0;
  param_1 = 1e-12;
  do {
    FUN_005595ff(local_144,s_qhull_Qs_Pp_C_0_W1e_14_E1_0e_18_006559c8);
    if (local_2c == 0) {
LAB_005d98a1:
      iVar3 = FUN_00613810();
      if (iVar3 != 0) {
        FUN_00613840(&DAT_0067d930,1,s_____Qhull_failed__Retrying_with_d_00655990);
      }
      FUN_005595ff(local_144,s_qhull_Qs_QJ_G_C_0_Pp_W1e_14_E1_0_00655968,(double)param_1);
      if (iVar7 != 0) {
        FUN_005e3560();
      }
      iVar7 = 1;
      local_34 = 1;
      iVar3 = FUN_005e76a0(3,uVar8,local_18,0,local_144);
      if (iVar3 == 0) goto LAB_005d992e;
      local_2c = 0;
      param_1 = (param_1 + 1e-12) * 1.2;
    }
    else {
      if (iVar7 != 0) {
        FUN_005e3560();
      }
      iVar3 = FUN_005e76a0(3,uVar8,local_18,0,local_144,0);
      iVar7 = 1;
      local_34 = 1;
      if (iVar3 != 0) goto LAB_005d98a1;
LAB_005d992e:
      local_14 = 0;
      puVar4 = local_1c;
      for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      for (uVar5 = uVar8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *(undefined1 *)puVar4 = 0;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
      pcVar11 = local_20;
      for (uVar5 = uVar8 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
        pcVar11[0] = '\0';
        pcVar11[1] = '\0';
        pcVar11[2] = '\0';
        pcVar11[3] = '\0';
        pcVar11 = pcVar11 + 4;
      }
      for (uVar5 = uVar8 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar11 = '\0';
        pcVar11 = pcVar11 + 1;
      }
      local_10 = FUN_005d9310(&local_c,&local_14);
      if (local_10 != 0) goto LAB_005d9a94;
      local_24 = 0;
      local_38 = 0;
      iVar7 = 1;
      if (0 < (int)uVar8) {
        puVar4 = (undefined4 *)(local_18 + 0x10);
        local_30 = (int)local_1c - (int)local_20;
        puVar6 = puVar4;
        local_28 = local_20;
        do {
          if ((local_28[local_30] != '\0') && (*local_28 == '\0')) {
            puVar4[-4] = puVar6[-4];
            puVar4[-3] = puVar6[-3];
            puVar4[-2] = puVar6[-2];
            puVar4[-1] = puVar6[-1];
            *puVar4 = *puVar6;
            puVar4[1] = puVar6[1];
            *(undefined4 *)(CONCAT22(uStack_6,uStack_8) + local_24 * 4) =
                 *(undefined4 *)(CONCAT22(uStack_6,uStack_8) + local_38 * 4);
            local_24 = local_24 + 1;
            puVar4 = puVar4 + 6;
          }
          local_38 = local_38 + 1;
          local_28 = local_28 + 1;
          puVar6 = puVar6 + 6;
          iVar7 = local_34;
        } while (local_38 < (int)uVar8);
      }
      local_a = (ushort)local_24;
      if (uVar8 == local_24) {
        local_2c = 0;
        param_1 = (param_1 + 1e-12) * 1.2;
      }
      if (local_24 == 3) {
        param_1 = (float)CONCAT22(param_1._2_2_,in_FPUControlWord);
        param_1 = (float)((uint)param_1 | 0x300);
        puVar4 = (undefined4 *)CONCAT22(uStack_6,uStack_8);
        local_10 = FUN_005d9b70(*puVar4,puVar4[1],puVar4[2]);
        goto LAB_005d9a94;
      }
      uVar8 = local_24;
      if ((int)local_24 < 4) goto LAB_005d9a94;
    }
    if (0.02 <= param_1) {
LAB_005d9a94:
      FUN_005e3560();
      FUN_005e7240(&local_30,&param_1);
      if (local_18 != 0) {
        FUN_00423dd0();
      }
      if (local_20 != (char *)0x0) {
        FUN_00423dd0();
      }
      if (local_1c != (undefined4 *)0x0) {
        FUN_00423dd0();
      }
      iVar7 = local_10;
      if ((local_10 == 0) && (iVar3 = FUN_00613810(), iVar3 != 0)) {
        FUN_00613840(&DAT_0067d930,1,s_____IVP_SurfaceBuilder_Pointsoup_006558ec);
      }
      iVar3 = FUN_00613810();
      if (iVar3 != 0) {
        FUN_00613840(&DAT_0067d930,1,s_____Done_with_convex_pointsoup__006558c8);
      }
      if (((undefined1 *)CONCAT22(uStack_6,uStack_8) != &stack0xfffffffc) &&
         ((undefined1 *)CONCAT22(uStack_6,uStack_8) != (undefined1 *)0x0)) {
        FUN_00423dd0();
      }
      return iVar7;
    }
  } while( true );
}


