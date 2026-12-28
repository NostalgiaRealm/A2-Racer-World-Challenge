
/* ==== FUN_005f5430 @ 005f5430 ==== 
 * signature: undefined FUN_005f5430(void)
 * body: 005f5430-005f5703
 */

void FUN_005f5430(int param_1,int param_2)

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
  uint uVar10;
  int local_10;
  int local_8;
  
  iVar9 = 0;
  local_10 = 0;
  local_8 = 0;
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_ridges__delete_sha_00653c14);
  }
  iVar1 = DAT_00659780 + -1;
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
  FUN_005d0510(*(undefined4 *)(param_2 + 0x38));
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_ridges__add_ridges_00653be4);
  }
  for (iVar4 = *(int *)(param_1 + 0x20); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x20)) {
    iVar6 = *(int *)(iVar4 + 0x38);
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)(iVar6 + 4);
      puVar7 = *(undefined4 **)(iVar6 + 4);
      while (puVar7 != (undefined4 *)0x0) {
        iVar6 = puVar7[1];
        puVar5 = puVar5 + 1;
        if (iVar6 == iVar4) {
          puVar7[1] = param_2;
          iVar9 = puVar7[2];
LAB_005f554c:
          if (iVar9 == param_2) {
            FUN_005d0910();
            DAT_0065984c = DAT_0065984c + 1;
            puVar3 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x40) * 4);
            *puVar7 = *puVar3;
            *puVar3 = puVar7;
          }
          else {
            if (*(int *)(iVar9 + 0x48) != iVar1) goto LAB_005f55c2;
            FUN_005d05e0(*(undefined4 *)(iVar9 + 0x38));
            FUN_005d0910(puVar7);
            DAT_0065984c = DAT_0065984c + 1;
            puVar3 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x40) * 4);
            *puVar7 = *(undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x40) * 4);
            *puVar3 = puVar7;
          }
        }
        else {
          if (puVar7[2] == iVar4) {
            puVar7[2] = param_2;
            iVar9 = iVar6;
            goto LAB_005f554c;
          }
          if ((iVar6 != param_2) && (puVar7[2] != param_2)) {
            FUN_004238b0(s_qhull_internal_error__qh_mergecy_00653ba8,puVar7[3] & 0xffffff);
            FUN_005dbda0(5,0,puVar7);
            goto LAB_005f554c;
          }
LAB_005f55c2:
          FUN_005d02c0(param_2 + 0x38,puVar7);
        }
        local_10 = local_10 + 1;
        puVar7 = (undefined4 *)*puVar5;
      }
    }
    if (*(int *)(iVar4 + 0x38) != 0) {
      FUN_005d14e0(*(int *)(iVar4 + 0x38),0);
    }
    if ((*(uint *)(iVar4 + 0x50) & 0x1000) != 0) {
      iVar6 = *(int *)(iVar4 + 0x3c);
      iVar9 = 0;
      if (iVar6 != 0) {
        iVar9 = *(int *)(iVar6 + 4);
        uVar10 = 0;
        iVar6 = FUN_005d0e40(iVar6);
        if (0 < iVar6) {
          do {
            if ((*(int *)(iVar9 + 0x48) != iVar1) && ((*(uint *)(iVar9 + 0x50) & 0x1000) != 0)) {
              puVar7 = (undefined4 *)FUN_005d2e00();
              uVar8 = FUN_005d0be0(*(undefined4 *)(iVar4 + 0x34),DAT_006590ec,uVar10,0);
              *puVar7 = uVar8;
              if ((*(uint *)(iVar4 + 0x50) >> 0xb & 1) == (uVar10 & 1)) {
                puVar7[1] = iVar9;
                puVar7[2] = param_2;
              }
              else {
                puVar7[1] = param_2;
                puVar7[2] = iVar9;
              }
              FUN_005d02c0(param_2 + 0x38,puVar7);
              FUN_005d02c0(iVar9 + 0x38,puVar7);
              local_8 = local_8 + 1;
            }
            iVar9 = *(int *)(*(int *)(iVar4 + 0x3c) + 8 + uVar10 * 4);
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < iVar6);
        }
      }
    }
    if (iVar4 == param_1) break;
  }
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergecycle_ridges__found__d_o_00653b68,local_10,local_8);
  }
  return;
}


