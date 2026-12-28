
/* ==== FUN_005d3840 @ 005d3840 ==== 
 * signature: undefined FUN_005d3840(void)
 * body: 005d3840-005d3cbb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d3840(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  int local_28;
  int local_24;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_28 = 0;
  local_24 = 0;
  bVar4 = false;
  bVar3 = false;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_checkconvex__check_all_ridges_0064850c);
  }
  if (DAT_00659074 == 0) {
    DAT_00659930 = 0;
    DAT_00659980 = 0;
  }
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x30) == 0) break;
      if ((char)(*(uint *)(param_1 + 0x50) >> 8) < '\0') {
        FUN_005e39b0(s_flipped_facet_00647910);
        FUN_004238b0(s_qhull_precision_error__f_d_is_fl_006484c8,*(undefined4 *)(param_1 + 0x4c));
        bVar4 = true;
        local_28 = param_1;
      }
      else if ((DAT_00658f48 == 0) ||
              ((DAT_00659514 != 0 && ((*(uint *)(param_1 + 0x50) & 0x1000) != 0)))) {
        iVar8 = *(int *)(param_1 + 0x3c);
        bVar2 = true;
        if (iVar8 != 0) {
          iVar9 = *(int *)(iVar8 + 4);
          piVar5 = (int *)(iVar8 + 4);
          if (iVar9 != 0) {
            iVar8 = 4;
            do {
              iVar1 = *(int *)(iVar8 + *(int *)(param_1 + 0x34));
              piVar5 = piVar5 + 1;
              iVar8 = iVar8 + 4;
              if ((*(uint *)(iVar9 + 0x50) & 0x1000) == 0) {
                bVar2 = false;
              }
              else {
                FUN_005e4320(*(undefined4 *)(iVar1 + 8),iVar9,&local_10);
                if (-_DAT_00659540 < (double)CONCAT44(uStack_c,local_10)) {
                  if (param_2 == 1) {
                    FUN_005e39b0(s_coplanar_or_concave_ridge_006484a8);
                    if (DAT_0065969c != 0) {
                      FUN_004238b0(s_qhull_precision_error__initial_s_00648460,local_10,uStack_c);
                    }
                    FUN_005dbda0(2,0,0);
                  }
                  if ((double)CONCAT44(uStack_c,local_10) <= _DAT_00659540) {
                    if (DAT_00659514 == 0) {
                      DAT_00659980 = DAT_00659980 + 1;
                      FUN_005e39b0(s_coplanar_ridge_006483ec);
                      if (DAT_00658f18 != 0) {
                        uVar7 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8),
                                             *(uint *)(iVar1 + 0x14) & 0xffffff,local_10,uStack_c,
                                             DAT_00659710);
                        FUN_00553791(DAT_0065969c,s_qhull_precision_error__f_d_may_b_00648330,
                                     *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar9 + 0x4c),
                                     uVar7);
                      }
                    }
                    else if (0.0 < (double)CONCAT44(uStack_c,local_10)) {
                      DAT_00659980 = DAT_00659980 + 1;
                      FUN_005e39b0(s_coplanar_ridge_006483ec);
                      if (DAT_0065969c != 0) {
                        uVar6 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8),
                                             *(uint *)(iVar1 + 0x14) & 0xffffff,local_10,uStack_c);
                        uVar7 = *(undefined4 *)(iVar9 + 0x4c);
                        uVar11 = *(undefined4 *)(param_1 + 0x4c);
                        pcVar10 = s_qhull_precision_error__f_d_is_cl_00648390;
                        goto LAB_005d3a14;
                      }
                      goto LAB_005d3a1c;
                    }
                  }
                  else {
                    DAT_00659930 = DAT_00659930 + 1;
                    FUN_005e39b0(s_concave_ridge_00648450);
                    if (DAT_0065969c != 0) {
                      uVar6 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8),
                                           *(uint *)(iVar1 + 0x14) & 0xffffff,local_10,uStack_c);
                      uVar7 = *(undefined4 *)(iVar9 + 0x4c);
                      uVar11 = *(undefined4 *)(param_1 + 0x4c);
                      pcVar10 = s_qhull_precision_error__f_d_is_co_00648400;
LAB_005d3a14:
                      FUN_004238b0(pcVar10,uVar11,uVar7,uVar6);
                    }
LAB_005d3a1c:
                    bVar4 = true;
                    local_28 = param_1;
                    local_24 = iVar9;
                  }
                }
              }
              iVar9 = *piVar5;
            } while (iVar9 != 0);
            if (!bVar2) goto LAB_005d3b21;
          }
        }
      }
      else {
LAB_005d3b21:
        if (DAT_0065970c == 2) {
          if (*(int *)(param_1 + 0x28) == 0) {
            uVar7 = FUN_005e5290(param_1);
            *(undefined4 *)(param_1 + 0x28) = uVar7;
          }
          uVar7 = *(undefined4 *)(param_1 + 0x28);
        }
        else {
          uVar7 = FUN_005e5290(param_1);
          bVar3 = true;
        }
        iVar8 = *(int *)(param_1 + 0x3c);
        if (iVar8 != 0) {
          piVar5 = (int *)(iVar8 + 4);
          iVar8 = *(int *)(iVar8 + 4);
          while (iVar8 != 0) {
            piVar5 = piVar5 + 1;
            if (((DAT_00659514 == 0) || ((*(uint *)(param_1 + 0x50) & 0x1000) == 0)) ||
               ((*(uint *)(iVar8 + 0x50) & 0x1000) == 0)) {
              DAT_00659a00 = DAT_00659a00 + 1;
              FUN_005e4320(uVar7,iVar8,&local_10);
              if ((double)CONCAT44(uStack_c,local_10) <= _DAT_00659540) {
                if ((double)CONCAT44(uStack_c,local_10) < 0.0) goto LAB_005d3c61;
                DAT_00659980 = DAT_00659980 + 1;
                FUN_005e39b0(s_coplanar_ridge_006483ec);
                if (DAT_0065969c != 0) {
                  uVar11 = *(undefined4 *)(iVar8 + 0x4c);
                  uVar6 = *(undefined4 *)(param_1 + 0x4c);
                  pcVar10 = s_qhull_precision_error__f_d_is_co_00648278;
                  goto LAB_005d3c49;
                }
              }
              else {
                DAT_00659930 = DAT_00659930 + 1;
                FUN_005e39b0(s_concave_ridge_00648450);
                if (DAT_0065969c != 0) {
                  uVar11 = *(undefined4 *)(iVar8 + 0x4c);
                  uVar6 = *(undefined4 *)(param_1 + 0x4c);
                  pcVar10 = s_qhull_precision_error__f_d_is_co_006482d8;
LAB_005d3c49:
                  FUN_004238b0(pcVar10,uVar6,uVar11,uVar6,local_10,uStack_c,uVar11);
                }
              }
              bVar4 = true;
              local_28 = param_1;
              local_24 = iVar8;
            }
LAB_005d3c61:
            iVar8 = *piVar5;
          }
        }
        if (bVar3) {
          FUN_005db770(uVar7,DAT_006596a4);
        }
      }
      param_1 = *(int *)(param_1 + 0x30);
    } while (param_1 != 0);
    if ((bVar4) && (DAT_00658efc == 0)) {
      FUN_005e2760(3,local_28,local_24);
    }
  }
  return;
}


