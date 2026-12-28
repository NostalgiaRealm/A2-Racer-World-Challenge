
/* ==== FUN_005f94e0 @ 005f94e0 ==== 
 * signature: undefined FUN_005f94e0(void)
 * body: 005f94e0-005f98eb
 */

void FUN_005f94e0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  double *pdVar1;
  double dVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  double *pdVar7;
  undefined8 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined8 *puVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  undefined4 local_a8 [8];
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_28 [9];
  
  bVar3 = false;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0x3ff00000;
  local_50 = 0;
  local_4c = 0;
  if (param_1 == 0) {
    return;
  }
  if (DAT_00667dc4 == 2) {
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar4 = FUN_005f0e50(param_2);
      *(undefined4 *)(param_2 + 0x28) = uVar4;
    }
    puVar5 = *(undefined4 **)(param_2 + 0x28);
  }
  else {
    puVar5 = (undefined4 *)FUN_005f0e50(param_2);
    bVar3 = true;
  }
  FUN_005592e1(param_1,s__appearance___normal__edge_norms_0065f62c);
  if (DAT_00667e78 == 0) {
    uVar4 = *(undefined4 *)(param_2 + 0x4c);
    pcVar15 = s__INST_geom_____centrum___transfo_0065f550;
  }
  else {
    DAT_00667e78 = 0;
    uVar4 = *(undefined4 *)(param_2 + 0x4c);
    pcVar15 = s__INST_geom___define_centrum_CQUA_0065f57c;
  }
  FUN_005592e1(param_1,pcVar15,uVar4);
  iVar6 = *(int *)(*(int *)(param_2 + 0x34) + 4);
  FUN_005efe50(*(undefined4 *)(iVar6 + 8),param_2,&local_68);
  iVar6 = FUN_005f1430(*(undefined4 *)(iVar6 + 8),param_2,local_68,local_64);
  if (DAT_006677a4 != 0) {
    pdVar7 = (double *)(puVar5 + (DAT_006677a4 + -1) * 2);
    iVar11 = *(int *)(param_2 + 0x18) - (int)puVar5;
    iVar14 = DAT_006677a4;
    do {
      pdVar1 = (double *)((iVar6 - (int)puVar5) + (int)pdVar7);
      dVar2 = *pdVar7;
      iVar14 = iVar14 + -1;
      pdVar7 = pdVar7 + -1;
      *(double *)(((int)&local_80 - (int)puVar5) + (int)pdVar7) = *pdVar1 - dVar2;
      *(undefined4 *)((int)local_a8 + -(int)puVar5 + 8 + (int)pdVar7) =
           *(undefined4 *)(iVar11 + 8 + (int)pdVar7);
      *(undefined4 *)((int)local_a8 + -(int)puVar5 + 0xc + (int)pdVar7) =
           *(undefined4 *)(iVar11 + 0xc + (int)pdVar7);
    } while (iVar14 != 0);
  }
  if (DAT_006677a4 == 2) {
    local_78 = 0;
    local_74 = 0;
    local_a8[4] = 0;
    local_a8[5] = 0;
  }
  else if (DAT_006677a4 == 4) {
    iVar14 = 0;
    iVar11 = 0;
    puVar12 = &local_88;
    puVar8 = &local_88;
    do {
      if (iVar14 != DAT_006675b0) {
        *(undefined4 *)puVar12 = *(undefined4 *)puVar8;
        *(undefined4 *)((int)puVar12 + 4) = *(undefined4 *)((int)puVar8 + 4);
        iVar11 = iVar11 + 1;
        puVar12 = puVar12 + 1;
      }
      iVar14 = iVar14 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar14 < 4);
    if (iVar11 < 3) {
      puVar12 = &local_88 + iVar11;
      for (uVar13 = (3 - iVar11) * 2 & 0x3ffffffe; uVar13 != 0; uVar13 = uVar13 - 1) {
        *(undefined4 *)puVar12 = 0;
        puVar12 = (undefined8 *)((int)puVar12 + 4);
      }
    }
    iVar14 = 0;
    iVar11 = 0;
    puVar10 = local_a8;
    puVar9 = local_a8;
    do {
      if (iVar14 != DAT_006675b0) {
        *puVar10 = *puVar9;
        puVar10[1] = puVar9[1];
        iVar11 = iVar11 + 1;
        puVar10 = puVar10 + 2;
      }
      iVar14 = iVar14 + 1;
      puVar9 = puVar9 + 2;
    } while (iVar14 < 4);
    if (iVar11 < 3) {
      puVar10 = local_a8 + iVar11 * 2;
      for (uVar13 = (3 - iVar11) * 2 & 0x3ffffffe; uVar13 != 0; uVar13 = uVar13 - 1) {
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      }
    }
    FUN_005f1120(local_a8,DAT_0066764c,1,0,0);
  }
  FUN_005f2010(3,&local_88,local_a8,&local_48);
  FUN_005592e1(param_1,s__8_4g__8_4g__8_4g_0_0065f538,(undefined4)local_88,local_88._4_4_,local_80,
               local_7c,local_78,local_74);
  FUN_005592e1(param_1,s__8_4g__8_4g__8_4g_0_0065f538,local_48,local_44,local_40,local_3c,local_38,
               local_34);
  FUN_005592e1(param_1,s__8_4g__8_4g__8_4g_0_0065f538,local_a8[0],local_a8[1],local_a8[2],
               local_a8[3],local_a8[4],local_a8[5]);
  iVar11 = 0;
  iVar14 = 0;
  if (0 < DAT_006677a4) {
    puVar10 = local_28;
    puVar9 = puVar5;
    do {
      if (DAT_006677a4 == 4) {
        if (iVar11 != DAT_006675b0) {
LAB_005f97fa:
          *puVar10 = *puVar9;
          puVar10[1] = puVar9[1];
          goto LAB_005f9804;
        }
      }
      else {
        if (iVar11 != DAT_006675b0) goto LAB_005f97fa;
        *puVar10 = 0;
        puVar10[1] = 0;
LAB_005f9804:
        iVar14 = iVar14 + 1;
        puVar10 = puVar10 + 2;
      }
      iVar11 = iVar11 + 1;
      puVar9 = puVar9 + 2;
    } while (iVar11 < DAT_006677a4);
    if (2 < iVar14) goto LAB_005f9833;
  }
  puVar10 = local_28 + iVar14 * 2;
  for (uVar13 = (3 - iVar14) * 2 & 0x3ffffffe; uVar13 != 0; uVar13 = uVar13 - 1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
LAB_005f9833:
  puVar10 = local_28;
  iVar14 = 3;
  do {
    FUN_005592e1(param_1,s__8_4g_0065f330,*puVar10,puVar10[1]);
    puVar10 = puVar10 + 2;
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  uVar4 = FUN_005de850(puVar5);
  FUN_005592e1(param_1,s___p_d_0065f328,uVar4);
  FUN_005592e1(param_1,s_1_____0065f530);
  FUN_005e71c0(iVar6,DAT_00667d5c);
  FUN_005fd600(param_1,puVar5,*(undefined4 *)(param_2 + 0x18),0,param_3,param_4,&local_60);
  if (bVar3) {
    FUN_005e71c0(puVar5,DAT_00667d5c);
  }
  return;
}


