
/* ==== FUN_005ed710 @ 005ed710 ==== 
 * signature: undefined FUN_005ed710(void)
 * body: 005ed710-005edb01
 */

void FUN_005ed710(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  double *pdVar1;
  bool bVar2;
  undefined4 uVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  char *pcVar11;
  int local_b4;
  int local_b0 [8];
  double dStack_90;
  undefined4 local_88 [9];
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 auStack_48 [8];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  bVar2 = false;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0x3ff00000;
  local_50 = 0;
  local_4c = 0;
  if (param_1 == 0) {
    return;
  }
  if (DAT_0065970c == 2) {
    if (*(int *)(param_2 + 0x28) == 0) {
      uVar3 = FUN_005e5290(param_2);
      *(undefined4 *)(param_2 + 0x28) = uVar3;
    }
    iVar5 = *(int *)(param_2 + 0x28);
  }
  else {
    iVar5 = FUN_005e5290(param_2);
    bVar2 = true;
  }
  local_b0[0] = iVar5;
  FUN_00553791(param_1,s__appearance___normal__edge_norms_006510e8);
  if (DAT_006597c0 == 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x4c);
    pcVar11 = s__INST_geom_____centrum___transfo_00651008;
  }
  else {
    DAT_006597c0 = 0;
    uVar3 = *(undefined4 *)(param_2 + 0x4c);
    pcVar11 = s__INST_geom___define_centrum_CQUA_00651038;
  }
  FUN_00553791(param_1,pcVar11,uVar3);
  iVar8 = *(int *)(*(int *)(param_2 + 0x34) + 4);
  FUN_005e4320(*(undefined4 *)(iVar8 + 8),param_2,local_88 + 8);
  local_b0[1] = FUN_005e5860(*(undefined4 *)(iVar8 + 8),param_2,local_88[8],local_64);
  iVar8 = iVar5;
  if (DAT_006590ec != 0) {
    iVar6 = *(int *)(param_2 + 0x18) - iVar5;
    pdVar4 = (double *)(iVar5 + DAT_006590ec * 8);
    local_b4 = DAT_006590ec;
    do {
      pdVar1 = (double *)((local_b0[1] - iVar5) + -8 + (int)pdVar4);
      pdVar4 = pdVar4 + -1;
      *(double *)(((int)local_88 - iVar5) + (int)pdVar4) = *pdVar1 - *pdVar4;
      *(undefined4 *)((int)local_b0 + -iVar5 + 8 + (int)pdVar4) =
           *(undefined4 *)(iVar6 + (int)pdVar4);
      *(undefined4 *)((int)local_b0 + -iVar5 + 0xc + (int)pdVar4) =
           *(undefined4 *)(iVar6 + 4 + (int)pdVar4);
      local_b4 = local_b4 + -1;
      iVar8 = local_b0[0];
    } while (local_b4 != 0);
  }
  if (DAT_006590ec == 2) {
    local_88[4] = 0;
    local_88[5] = 0;
    local_b0[6] = 0;
    local_b0[7] = 0;
  }
  else if (DAT_006590ec == 4) {
    iVar5 = 0;
    iVar6 = 0;
    do {
      if (iVar5 != DAT_00658ef8) {
        local_88[iVar6 * 2] = local_88[iVar5 * 2];
        local_88[iVar6 * 2 + 1] = local_88[iVar5 * 2 + 1];
        iVar6 = iVar6 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    if (iVar6 < 3) {
      puVar9 = local_88 + iVar6 * 2;
      for (uVar7 = (3 - iVar6) * 2 & 0x3ffffffe; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar9 = 0;
        puVar9 = puVar9 + 1;
      }
    }
    iVar5 = 0;
    iVar6 = 0;
    do {
      if (iVar5 != DAT_00658ef8) {
        local_b0[iVar6 * 2 + 2] = local_b0[iVar5 * 2 + 2];
        local_b0[iVar6 * 2 + 3] = local_b0[iVar5 * 2 + 3];
        iVar6 = iVar6 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 4);
    if (iVar6 < 3) {
      piVar10 = local_b0 + iVar6 * 2 + 2;
      for (uVar7 = (3 - iVar6) * 2 & 0x3ffffffe; uVar7 != 0; uVar7 = uVar7 - 1) {
        *piVar10 = 0;
        piVar10 = piVar10 + 1;
      }
    }
    FUN_005e5570(local_b0 + 2,DAT_00658f94,1,0,0);
  }
  FUN_005e63d0(3,local_88,local_b0 + 2,&local_28);
  FUN_00553791(param_1,s__8_4g__8_4g__8_4g_0_00650ff0,local_88[0],local_88[1],local_88[2],
               local_88[3],local_88[4],local_88[5]);
  FUN_00553791(param_1,s__8_4g__8_4g__8_4g_0_00650ff0,local_28,local_24,local_20,local_1c,local_18,
               local_14);
  FUN_00553791(param_1,s__8_4g__8_4g__8_4g_0_00650ff0,local_b0[2],local_b0[3],local_b0[4],
               local_b0[5],local_b0[6],local_b0[7]);
  iVar6 = 0;
  iVar5 = 0;
  if (0 < DAT_006590ec) {
    do {
      if (DAT_006590ec == 4) {
        if (iVar6 != DAT_00658ef8) {
LAB_005eda10:
          auStack_48[iVar5 * 2] = *(undefined4 *)(iVar8 + iVar6 * 8);
          uVar3 = *(undefined4 *)(iVar8 + 4 + iVar6 * 8);
          goto LAB_005eda1e;
        }
      }
      else {
        if (iVar6 != DAT_00658ef8) goto LAB_005eda10;
        uVar3 = 0;
        auStack_48[iVar5 * 2] = 0;
LAB_005eda1e:
        auStack_48[iVar5 * 2 + 1] = uVar3;
        iVar5 = iVar5 + 1;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < DAT_006590ec);
    if (2 < iVar5) goto LAB_005eda50;
  }
  puVar9 = auStack_48 + iVar5 * 2;
  for (uVar7 = (3 - iVar5) * 2 & 0x3ffffffe; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
LAB_005eda50:
  iVar5 = 0;
  do {
    FUN_00553791(param_1,s__8_4g_00650de4,auStack_48[iVar5 * 2],auStack_48[iVar5 * 2 + 1]);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 3);
  uVar3 = FUN_005d2ec0(iVar8);
  FUN_00553791(param_1,s___p_d_00650ddc,uVar3);
  FUN_00553791(param_1,s_1_____00650fe8);
  FUN_005db770(local_b0[1],DAT_006596a4);
  FUN_005f1640(param_1,iVar8,*(undefined4 *)(param_2 + 0x18),0,param_3,param_4,&local_60);
  if (bVar2) {
    FUN_005db770(iVar8,DAT_006596a4);
  }
  return;
}


