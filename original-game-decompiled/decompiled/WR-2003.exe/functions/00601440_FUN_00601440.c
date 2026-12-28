
/* ==== FUN_00601440 @ 00601440 ==== 
 * signature: undefined FUN_00601440(void)
 * body: 00601440-00601733
 */

void FUN_00601440(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int local_14;
  int local_c;
  
  iVar9 = 0;
  local_14 = 0;
  local_c = 0;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_ridges__delete_sha_00662100);
  }
  iVar1 = DAT_00667e38 + -1;
  if (*(int *)(param_2 + 0x38) != 0) {
    piVar2 = (int *)(*(int *)(param_2 + 0x38) + 4);
    iVar4 = *piVar2;
    while (iVar4 != 0) {
      iVar9 = *(int *)(iVar4 + 4);
      if (iVar9 == param_2) {
        iVar9 = *(int *)(iVar4 + 8);
      }
      if (*(int *)(iVar9 + 0x48) == iVar1) {
        *piVar2 = 0;
      }
      iVar4 = piVar2[1];
      piVar2 = piVar2 + 1;
    }
  }
  FUN_005dbe60(*(undefined4 *)(param_2 + 0x38));
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_ridges__add_ridges_006620d0);
  }
  for (iVar4 = *(int *)(param_1 + 0x20); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x20)) {
    iVar6 = *(int *)(iVar4 + 0x38);
    if (iVar6 != 0) {
      puVar7 = *(undefined4 **)(iVar6 + 4);
      puVar5 = (undefined4 *)(iVar6 + 8);
      while (puVar7 != (undefined4 *)0x0) {
        iVar6 = puVar7[1];
        if (iVar6 == iVar4) {
          puVar7[1] = param_2;
          iVar9 = puVar7[2];
LAB_00601560:
          if (iVar9 == param_2) {
            FUN_005dc270(puVar7);
            if (puVar7 != (undefined4 *)0x0) {
              DAT_00667f04 = DAT_00667f04 + 1;
              puVar3 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x40) * 4);
              *puVar7 = *puVar3;
              *puVar3 = puVar7;
            }
          }
          else {
            if (*(int *)(iVar9 + 0x48) != iVar1) goto LAB_006015db;
            FUN_005dbf30(*(undefined4 *)(iVar9 + 0x38));
            FUN_005dc270(puVar7);
            if (puVar7 != (undefined4 *)0x0) {
              DAT_00667f04 = DAT_00667f04 + 1;
              puVar3 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x40) * 4);
              *puVar7 = *(undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x40) * 4);
              *puVar3 = puVar7;
            }
          }
        }
        else {
          if (puVar7[2] == iVar4) {
            puVar7[2] = param_2;
            iVar9 = iVar6;
            goto LAB_00601560;
          }
          if ((iVar6 != param_2) && (puVar7[2] != param_2)) {
            FUN_00424060(s_qhull_internal_error__qh_mergecy_00662094,puVar7[3] & 0xffffff);
            FUN_005e77f0(5,0,puVar7);
            goto LAB_00601560;
          }
LAB_006015db:
          FUN_005dbc20(param_2 + 0x38,puVar7);
        }
        local_14 = local_14 + 1;
        puVar7 = (undefined4 *)*puVar5;
        puVar5 = puVar5 + 1;
      }
    }
    if (*(int *)(iVar4 + 0x38) != 0) {
      FUN_005dce40(*(int *)(iVar4 + 0x38),0);
    }
    if ((*(uint *)(iVar4 + 0x50) & 0x1000) != 0) {
      iVar6 = *(int *)(iVar4 + 0x3c);
      iVar9 = 0;
      if (iVar6 != 0) {
        iVar9 = *(int *)(iVar6 + 4);
        uVar11 = 0;
        iVar6 = FUN_005dc790(iVar6);
        if (0 < iVar6) {
          iVar10 = 4;
          do {
            if ((*(int *)(iVar9 + 0x48) != iVar1) && ((*(uint *)(iVar9 + 0x50) & 0x1000) != 0)) {
              puVar7 = (undefined4 *)FUN_005de790();
              uVar8 = FUN_005dc540(*(undefined4 *)(iVar4 + 0x34),DAT_006677a4,uVar11,0);
              *puVar7 = uVar8;
              if ((*(uint *)(iVar4 + 0x50) >> 0xb & 1) == (uVar11 & 1)) {
                puVar7[1] = iVar9;
                puVar7[2] = param_2;
              }
              else {
                puVar7[1] = param_2;
                puVar7[2] = iVar9;
              }
              FUN_005dbc20(param_2 + 0x38,puVar7);
              FUN_005dbc20(iVar9 + 0x38,puVar7);
              local_c = local_c + 1;
            }
            iVar9 = *(int *)(*(int *)(iVar4 + 0x3c) + 4 + iVar10);
            uVar11 = uVar11 + 1;
            iVar10 = iVar10 + 4;
          } while ((int)uVar11 < iVar6);
        }
      }
    }
    if (iVar4 == param_1) break;
  }
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergecycle_ridges__found__d_o_00662054,local_14,local_c);
  }
  return;
}


