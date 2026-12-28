
/* ==== FUN_005df200 @ 005df200 ==== 
 * signature: undefined FUN_005df200(void)
 * body: 005df200-005df68d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005df200(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  int local_28;
  int local_24;
  int *local_20;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_28 = 0;
  local_24 = 0;
  bVar5 = false;
  bVar4 = false;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_checkconvex__check_all_ridges_00656b5c);
  }
  if (DAT_0066772c == 0) {
    DAT_00667fe8 = 0;
    DAT_00668038 = 0;
  }
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x30) == 0) break;
      if ((*(uint *)(param_1 + 0x50) & 0x8000) == 0) {
        if ((DAT_00667600 == 0) ||
           ((DAT_00667bcc != 0 && ((*(uint *)(param_1 + 0x50) & 0x1000) != 0)))) {
          iVar6 = *(int *)(param_1 + 0x3c);
          bVar3 = true;
          if (iVar6 != 0) {
            iVar9 = *(int *)(iVar6 + 4);
            local_20 = (int *)(iVar6 + 8);
            if (iVar9 != 0) {
              iVar6 = 4;
              do {
                iVar1 = *(int *)(*(int *)(param_1 + 0x34) + iVar6);
                iVar6 = iVar6 + 4;
                if ((*(uint *)(iVar9 + 0x50) & 0x1000) == 0) {
                  bVar3 = false;
                }
                else {
                  FUN_005efe50(*(undefined4 *)(iVar1 + 8),iVar9,&local_10);
                  if (-_DAT_00667bf8 < (double)CONCAT44(uStack_c,local_10)) {
                    if (param_2 == 1) {
                      FUN_005ef4c0(s_coplanar_or_concave_ridge_00656afc);
                      if (DAT_00667d54 != 0) {
                        FUN_00424060(s_qhull_precision_error__initial_s_00656ab4,local_10,uStack_c);
                      }
                      FUN_005e77f0(2,0,0);
                    }
                    if ((double)CONCAT44(uStack_c,local_10) <= _DAT_00667bf8) {
                      if (DAT_00667bcc == 0) {
                        DAT_00668038 = DAT_00668038 + 1;
                        FUN_005ef4c0(s_coplanar_ridge_00656a44);
                        if (DAT_006675d0 != 0) {
                          uVar8 = FUN_005de850(*(undefined4 *)(iVar1 + 8),
                                               *(uint *)(iVar1 + 0x14) & 0xffffff,local_10,uStack_c,
                                               DAT_00667dc8);
                          FUN_005592e1(DAT_00667d54,s_qhull_precision_error__f_d_may_b_00656988,
                                       *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar9 + 0x4c)
                                       ,uVar8);
                        }
                      }
                      else if (0.0 < (double)CONCAT44(uStack_c,local_10)) {
                        DAT_00668038 = DAT_00668038 + 1;
                        FUN_005ef4c0(s_coplanar_ridge_00656a44);
                        if (DAT_00667d54 != 0) {
                          uVar7 = FUN_005de850(*(undefined4 *)(iVar1 + 8),
                                               *(uint *)(iVar1 + 0x14) & 0xffffff,local_10,uStack_c)
                          ;
                          uVar8 = *(undefined4 *)(iVar9 + 0x4c);
                          uVar11 = *(undefined4 *)(param_1 + 0x4c);
                          pcVar10 = s_qhull_precision_error__f_d_is_cl_006569e8;
                          goto LAB_005df3d8;
                        }
                        goto LAB_005df3e0;
                      }
                    }
                    else {
                      DAT_00667fe8 = DAT_00667fe8 + 1;
                      FUN_005ef4c0(s_concave_ridge_00656aa4);
                      if (DAT_00667d54 != 0) {
                        uVar7 = FUN_005de850(*(undefined4 *)(iVar1 + 8),
                                             *(uint *)(iVar1 + 0x14) & 0xffffff,local_10,uStack_c);
                        uVar8 = *(undefined4 *)(iVar9 + 0x4c);
                        uVar11 = *(undefined4 *)(param_1 + 0x4c);
                        pcVar10 = s_qhull_precision_error__f_d_is_co_00656a54;
LAB_005df3d8:
                        FUN_00424060(pcVar10,uVar11,uVar8,uVar7);
                      }
LAB_005df3e0:
                      bVar5 = true;
                      local_28 = param_1;
                      local_24 = iVar9;
                    }
                  }
                }
                iVar9 = *local_20;
                local_20 = local_20 + 1;
              } while (iVar9 != 0);
              if (!bVar3) goto LAB_005df4ec;
            }
          }
        }
        else {
LAB_005df4ec:
          if (DAT_00667dc4 == 2) {
            if (*(int *)(param_1 + 0x28) == 0) {
              uVar8 = FUN_005f0e50(param_1);
              *(undefined4 *)(param_1 + 0x28) = uVar8;
            }
            local_20 = *(int **)(param_1 + 0x28);
          }
          else {
            local_20 = (int *)FUN_005f0e50(param_1);
            bVar4 = true;
          }
          iVar6 = *(int *)(param_1 + 0x3c);
          if (iVar6 != 0) {
            iVar9 = *(int *)(iVar6 + 4);
            piVar2 = (int *)(iVar6 + 8);
            while (iVar9 != 0) {
              if (((DAT_00667bcc == 0) || ((*(uint *)(param_1 + 0x50) & 0x1000) == 0)) ||
                 ((*(uint *)(iVar9 + 0x50) & 0x1000) == 0)) {
                DAT_006680b8 = DAT_006680b8 + 1;
                FUN_005efe50(local_20,iVar9,&local_10);
                if ((double)CONCAT44(uStack_c,local_10) <= _DAT_00667bf8) {
                  if ((double)CONCAT44(uStack_c,local_10) < 0.0) goto LAB_005df630;
                  DAT_00668038 = DAT_00668038 + 1;
                  FUN_005ef4c0(s_coplanar_ridge_00656a44);
                  if (DAT_00667d54 != 0) {
                    uVar8 = *(undefined4 *)(iVar9 + 0x4c);
                    uVar11 = *(undefined4 *)(param_1 + 0x4c);
                    pcVar10 = s_qhull_precision_error__f_d_is_co_006568d4;
                    goto LAB_005df618;
                  }
                }
                else {
                  DAT_00667fe8 = DAT_00667fe8 + 1;
                  FUN_005ef4c0(s_concave_ridge_00656aa4);
                  if (DAT_00667d54 != 0) {
                    uVar8 = *(undefined4 *)(iVar9 + 0x4c);
                    uVar11 = *(undefined4 *)(param_1 + 0x4c);
                    pcVar10 = s_qhull_precision_error__f_d_is_co_00656934;
LAB_005df618:
                    FUN_00424060(pcVar10,uVar11,uVar8,uVar11,local_10,uStack_c,uVar8);
                  }
                }
                bVar5 = true;
                local_28 = param_1;
                local_24 = iVar9;
              }
LAB_005df630:
              iVar9 = *piVar2;
              piVar2 = piVar2 + 1;
            }
          }
          if (bVar4) {
            FUN_005e71c0(local_20,DAT_00667d5c);
          }
        }
      }
      else {
        FUN_005ef4c0(s_flipped_facet_00655f88);
        FUN_00424060(s_qhull_precision_error__f_d_is_fl_00656b18,*(undefined4 *)(param_1 + 0x4c));
        bVar5 = true;
        local_28 = param_1;
      }
      param_1 = *(int *)(param_1 + 0x30);
    } while (param_1 != 0);
    if ((bVar5) && (DAT_006675b4 == 0)) {
      FUN_005ee260(3,local_28,local_24);
    }
  }
  return;
}


