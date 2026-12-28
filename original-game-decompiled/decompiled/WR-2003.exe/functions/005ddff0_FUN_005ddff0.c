
/* ==== FUN_005ddff0 @ 005ddff0 ==== 
 * signature: undefined FUN_005ddff0(void)
 * body: 005ddff0-005de359
 */

void FUN_005ddff0(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  uint local_4;
  
  iVar1 = param_2;
  bVar9 = false;
  uVar2 = FUN_005dd7a0(param_3,*(int *)(param_1 + 0x34),DAT_006677a4,1,
                       *(undefined4 *)(*(int *)(param_1 + 0x34) + 4 + param_2 * 4));
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_matchneighbor__newfacet_f_d_s_00656470,
                 *(undefined4 *)(param_1 + 0x4c),iVar1,uVar2,*param_4);
  }
  DAT_006681c0 = DAT_006681c0 + 1;
  uVar6 = uVar2 + 1;
  iVar8 = *(int *)(DAT_00667e50 + uVar6 * 4);
  uVar4 = uVar2;
  iVar5 = DAT_00667e50;
  if (iVar8 != 0) {
    do {
      if (iVar8 == param_1) {
        bVar9 = true;
      }
      else {
        DAT_006681d8 = DAT_006681d8 + 1;
        iVar3 = FUN_005de5d0(1,*(undefined4 *)(param_1 + 0x34),iVar1,*(undefined4 *)(iVar8 + 0x34),
                             &param_2,&local_4);
        iVar5 = DAT_00667e50;
        if (iVar3 != 0) {
          if (*(int *)(*(int *)(param_1 + 0x34) + 4 + iVar1 * 4) ==
              *(int *)(*(int *)(iVar8 + 0x34) + 4 + param_2 * 4)) {
            FUN_005ef4c0(s_two_facets_with_the_same_vertice_00656414);
            FUN_00424060(s_qhull_precision_error__Vertex_se_006563b8,*(undefined4 *)(iVar8 + 0x4c),
                         *(undefined4 *)(param_1 + 0x4c));
            FUN_005ee260(3,iVar8,param_1);
          }
          bVar9 = local_4 == ((*(uint *)(param_1 + 0x50) ^ *(uint *)(iVar8 + 0x50)) >> 0xb & 1);
          iVar5 = *(int *)(*(int *)(iVar8 + 0x3c) + 4 + param_2 * 4);
          if ((bVar9) && (iVar5 == 0)) {
            *(int *)(*(int *)(iVar8 + 0x3c) + 4 + param_2 * 4) = param_1;
            *(int *)(*(int *)(param_1 + 0x3c) + 4 + iVar1 * 4) = iVar8;
            *param_4 = *param_4 + -1;
            if (DAT_006675d0 < 4) {
              return;
            }
            FUN_005592e1(DAT_00667d54,s_qh_matchneighbor__f_d_skip__d_ma_00656378,
                         *(undefined4 *)(iVar8 + 0x4c),param_2,*(undefined4 *)(param_1 + 0x4c),iVar1
                        );
            return;
          }
          if ((DAT_00667640 == 0) && (DAT_006675f8 == 0)) {
            FUN_005ef4c0(s_a_ridge_with_more_than_two_neigh_00656350);
            if (iVar5 == 0) {
              uVar7 = 0xffffffff;
            }
            else {
              uVar7 = *(undefined4 *)(iVar5 + 0x4c);
            }
            FUN_00424060(s_qhull_precision_error__facets_f__006562e0,*(undefined4 *)(iVar8 + 0x4c),
                         *(undefined4 *)(param_1 + 0x4c),uVar7);
            FUN_005ee260(3,iVar8,param_1);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x3c) + 4 + iVar1 * 4) = 1;
          *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x100000;
          if (*(int *)(param_1 + 0x18) == 0) {
            FUN_005f14a0(param_1);
          }
          FUN_005dece0(param_1,DAT_00667e50,param_3,uVar2);
          *param_4 = *param_4 + 1;
          if (*(int *)(iVar8 + 0x18) == 0) {
            FUN_005f14a0(iVar8);
          }
          if (iVar5 != 1) {
            *(undefined4 *)(*(int *)(iVar8 + 0x3c) + 4 + param_2 * 4) = 1;
            *(uint *)(iVar8 + 0x50) = *(uint *)(iVar8 + 0x50) | 0x100000;
            if (*(int *)(iVar8 + 0x18) == 0) {
              FUN_005f14a0(iVar8);
            }
            if (iVar5 != 0) {
              iVar3 = FUN_005dc330(*(undefined4 *)(iVar5 + 0x3c),iVar8);
              *(undefined4 *)(*(int *)(iVar5 + 0x3c) + 4 + iVar3 * 4) = 1;
              *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) | 0x100000;
              if (*(int *)(iVar5 + 0x18) == 0) {
                FUN_005f14a0(iVar5);
              }
              FUN_005dece0(iVar5,DAT_00667e50,param_3,uVar2);
              *param_4 = *param_4 + 2;
            }
          }
          if (DAT_006675d0 < 4) {
            return;
          }
          if (iVar5 == 1) {
            uVar7 = 0xfffffffe;
          }
          else if (iVar5 == 0) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = *(undefined4 *)(iVar5 + 0x4c);
          }
          FUN_005592e1(DAT_00667d54,s_qh_matchneighbor__DM_New_f_d_ski_00656274,
                       *(undefined4 *)(param_1 + 0x4c),iVar1,*(undefined4 *)(iVar8 + 0x4c),param_2,
                       uVar7,bVar9,uVar2);
          return;
        }
      }
      uVar4 = (param_3 <= (int)uVar6) - 1 & uVar6;
      iVar8 = *(int *)(iVar5 + 4 + uVar4 * 4);
      uVar6 = uVar4 + 1;
    } while (iVar8 != 0);
    if (bVar9) goto LAB_005de0db;
  }
  *(int *)(iVar5 + 4 + uVar4 * 4) = param_1;
LAB_005de0db:
  *param_4 = *param_4 + 1;
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_matchneighbor__no_match_for_f_00656438,
                 *(undefined4 *)(param_1 + 0x4c),iVar1,uVar2);
  }
  return;
}


