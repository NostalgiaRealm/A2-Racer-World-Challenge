
/* ==== FUN_005df690 @ 005df690 ==== 
 * signature: undefined FUN_005df690(void)
 * body: 005df690-005dff02
 */

void FUN_005df690(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 *local_10;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  iVar5 = param_1;
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  bVar4 = false;
  if ((*(uint *)(param_1 + 0x50) & 0x400) != 0) {
    FUN_00424060(s_qhull_internal_error__qh_checkfa_00657218,*(undefined4 *)(param_1 + 0x4c));
    FUN_005e77f0(5,param_1,0);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    if (DAT_00667d54 != 0) {
      FUN_00424060(s_qhull_internal_error__qh_checkfa_006571cc,*(undefined4 *)(param_1 + 0x4c));
    }
    bVar4 = true;
  }
  FUN_005dbde0(*(undefined4 *)(param_1 + 0x34),s_vertices_for_f_006571bc,
               *(undefined4 *)(param_1 + 0x4c));
  FUN_005dbde0(*(undefined4 *)(param_1 + 0x38),s_ridges_for_f_006571ac,
               *(undefined4 *)(param_1 + 0x4c));
  FUN_005dbde0(*(undefined4 *)(param_1 + 0x40),s_outsideset_for_f_00657198,
               *(undefined4 *)(param_1 + 0x4c));
  FUN_005dbde0(*(undefined4 *)(param_1 + 0x44),s_coplanarset_for_f_00657184,
               *(undefined4 *)(param_1 + 0x4c));
  FUN_005dbde0(*(undefined4 *)(param_1 + 0x3c),s_neighbors_for_f_00657174,
               *(undefined4 *)(param_1 + 0x4c));
  iVar7 = *(int *)(param_1 + 0x34);
  if (iVar7 != 0) {
    piVar11 = (int *)(iVar7 + 4);
    iVar7 = *(int *)(iVar7 + 4);
    uVar1 = 0x7fffffff;
    while (iVar7 != 0) {
      piVar11 = piVar11 + 1;
      if ((*(uint *)(iVar7 + 0x14) & 0x8000000) != 0) {
        FUN_00424060(s_qhull_internal_error__qh_checkfa_00657130,*(uint *)(iVar7 + 0x14) & 0xffffff,
                     *(undefined4 *)(param_1 + 0x4c));
        FUN_005e7a00(s_ERRONEOUS_00655ad8,0,0,0,iVar7);
        bVar4 = true;
      }
      uVar6 = *(uint *)(iVar7 + 0x14) & 0xffffff;
      if (uVar1 <= uVar6) {
        FUN_00424060(s_qhull_internal_error__qh_checkfa_006570d0,*(undefined4 *)(param_1 + 0x4c),
                     *(uint *)(iVar7 + 0x14) & 0xffffff);
        bVar4 = true;
        break;
      }
      uVar1 = uVar6;
      iVar7 = *piVar11;
    }
  }
  iVar7 = FUN_005dc790(*(undefined4 *)(param_1 + 0x3c));
  iVar8 = FUN_005dc790(*(undefined4 *)(param_1 + 0x34));
  iVar9 = FUN_005dc790(*(undefined4 *)(param_1 + 0x38));
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x1000) == 0) {
    if ((param_2 == 0) &&
       (((iVar8 < DAT_006677a4 || (iVar7 < DAT_006677a4)) && ((uVar1 & 0x60000000) == 0)))) {
      FUN_00424060(s_qhull_internal_error__qh_checkfa_00656ffc,*(undefined4 *)(param_1 + 0x4c),iVar8
                   ,iVar7);
      bVar4 = true;
    }
    if (iVar7 <= iVar9) {
      if (DAT_006677a4 == 3) {
        if ((iVar8 == iVar9) || (DAT_00667df8 != 0)) goto LAB_005df8e1;
      }
      else if ((DAT_006677a4 != 2) || (iVar8 + iVar7 + iVar9 == 6)) goto LAB_005df8e1;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x60000000) != 0) goto LAB_005df8e1;
    FUN_00424060(s_qhull_internal_error__qh_checkfa_00656f7c,*(undefined4 *)(param_1 + 0x4c),iVar9,
                 iVar7,iVar8);
  }
  else {
    if ((iVar8 + iVar7 == DAT_006677a4 * 2) || ((uVar1 & 0x60000000) != 0)) goto LAB_005df8e1;
    FUN_00424060(s_qhull_internal_error__qh_checkfa_00657060,*(undefined4 *)(param_1 + 0x4c),iVar8,
                 iVar7);
    FUN_005dc6a0(DAT_00667d54,&DAT_006633a4,*(undefined4 *)(param_1 + 0x3c));
  }
  bVar4 = true;
LAB_005df8e1:
  iVar7 = *(int *)(param_1 + 0x3c);
  if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 4);
    piVar11 = (int *)(iVar7 + 8);
    while (iVar8 != 0) {
      if ((iVar8 == 2) || (iVar8 == 1)) {
        FUN_00424060(s_qhull_internal_error__qh_checkfa_00656f28,*(undefined4 *)(param_1 + 0x4c));
        FUN_005e77f0(5,param_1,0);
      }
      *(uint *)(iVar8 + 0x50) = *(uint *)(iVar8 + 0x50) | 0x2000;
      iVar8 = *piVar11;
      piVar11 = piVar11 + 1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x3c);
  if (iVar7 != 0) {
    piVar11 = (int *)(iVar7 + 4);
    iVar7 = *(int *)(iVar7 + 4);
    while (iVar7 != 0) {
      piVar11 = piVar11 + 1;
      iVar8 = FUN_005dc300(*(undefined4 *)(iVar7 + 0x3c),param_1);
      if (iVar8 == 0) {
        FUN_00424060(s_qhull_internal_error__qh_checkfa_00656ec0,*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(iVar7 + 0x4c),*(undefined4 *)(iVar7 + 0x4c),
                     *(undefined4 *)(param_1 + 0x4c));
        bVar4 = true;
        local_c = iVar7;
      }
      if ((*(uint *)(iVar7 + 0x50) & 0x2000) == 0) {
        FUN_00424060(s_qhull_internal_error__qh_checkfa_00656e70,*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(iVar7 + 0x4c));
        bVar4 = true;
        local_c = iVar7;
      }
      *(uint *)(iVar7 + 0x50) = *(uint *)(iVar7 + 0x50) & 0xffffdfff;
      iVar7 = *piVar11;
    }
  }
  iVar7 = *(int *)(param_1 + 0x38);
  if (iVar7 != 0) {
    puVar14 = *(undefined4 **)(iVar7 + 4);
    puVar2 = (undefined4 *)(iVar7 + 8);
    while (puVar14 != (undefined4 *)0x0) {
      FUN_005dbde0(*puVar14,s_vertices_for_r_00656e60,puVar14[3] & 0xffffff);
      puVar14[3] = puVar14[3] & 0xfeffffff;
      puVar14 = (undefined4 *)*puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x38);
  if (iVar7 != 0) {
    puVar14 = *(undefined4 **)(iVar7 + 4);
    puVar2 = (undefined4 *)(iVar7 + 8);
    while (puVar14 != (undefined4 *)0x0) {
      if ((puVar14[3] & 0x1000000) != 0) {
        FUN_00424060(s_qhull_internal_error__qh_checkfa_00656e14,*(undefined4 *)(param_1 + 0x4c),
                     puVar14[3] & 0xffffff);
        bVar4 = true;
        local_10 = puVar14;
      }
      puVar14[3] = puVar14[3] | 0x1000000;
      iVar7 = FUN_005dc790(*puVar14);
      if (iVar7 != DAT_006677a4 + -1) {
        FUN_00424060(s_qhull_internal_error__qh_checkfa_00656dc0,*(undefined4 *)(puVar14[1] + 0x4c),
                     *(undefined4 *)(puVar14[2] + 0x4c),iVar7);
        bVar4 = true;
        local_10 = puVar14;
      }
      iVar7 = puVar14[1];
      if (iVar7 == param_1) {
        iVar7 = puVar14[2];
      }
      *(uint *)(iVar7 + 0x50) = *(uint *)(iVar7 + 0x50) | 0x2000;
      iVar8 = FUN_005dc300(*(undefined4 *)(param_1 + 0x3c),iVar7);
      if (iVar8 == 0) {
        FUN_00424060(s_qhull_internal_error__qh_checkfa_00656d60,*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(iVar7 + 0x4c),puVar14[3] & 0xffffff);
        bVar4 = true;
        local_10 = puVar14;
      }
      puVar14 = (undefined4 *)*puVar2;
      puVar2 = puVar2 + 1;
    }
  }
  iVar7 = *(int *)(param_1 + 0x3c);
  if ((*(uint *)(param_1 + 0x50) & 0x1000) == 0) {
    if (iVar7 != 0) {
      iVar8 = *(int *)(iVar7 + 4);
      piVar11 = (int *)(iVar7 + 8);
      while (iVar8 != 0) {
        if ((*(uint *)(iVar8 + 0x50) & 0x2000) == 0) {
          FUN_00424060(s_qhull_internal_error__qh_checkfa_00656d08,*(undefined4 *)(param_1 + 0x4c),
                       *(undefined4 *)(iVar8 + 0x4c));
          bVar4 = true;
          local_c = iVar8;
        }
        iVar7 = *(int *)(iVar8 + 0x34);
        iVar9 = *(int *)(param_1 + 0x34);
        iStack_4 = FUN_005dc4a0(DAT_006677a4 + -1);
        piVar13 = (int *)(iVar9 + 4);
        iVar9 = *piVar13;
        piVar12 = (int *)(iVar7 + 4);
        while ((iVar9 != 0 && (iVar7 = *piVar12, iVar7 != 0))) {
          if (iVar9 == iVar7) {
            FUN_005dbc20(&iStack_4,iVar9);
            piVar13 = piVar13 + 1;
LAB_005dfb78:
            piVar12 = piVar12 + 1;
          }
          else {
            if ((*(uint *)(iVar9 + 0x14) & 0xffffff) <= (*(uint *)(iVar7 + 0x14) & 0xffffff))
            goto LAB_005dfb78;
            piVar13 = piVar13 + 1;
          }
          iVar9 = *piVar13;
        }
        iStack_8 = iStack_4;
        FUN_005dcd40(iStack_4);
        if (*(int *)(param_1 + 0x34) != 0) {
          piVar13 = (int *)(*(int *)(param_1 + 0x34) + 4);
          iVar7 = *piVar13;
          while (iVar7 != 0) {
            piVar13 = piVar13 + 1;
            *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) & 0xfcffffff;
            iVar7 = *piVar13;
          }
        }
        if (iStack_8 != 0) {
          iVar7 = *(int *)(iStack_8 + 4);
          piVar13 = (int *)(iStack_8 + 8);
          while (iVar7 != 0) {
            *(uint *)(iVar7 + 0x14) = *(uint *)(iVar7 + 0x14) | 0x1000000;
            iVar7 = *piVar13;
            piVar13 = piVar13 + 1;
          }
        }
        iVar7 = *(int *)(param_1 + 0x38);
        if (iVar7 != 0) {
          piVar13 = *(int **)(iVar7 + 4);
          puVar14 = (undefined4 *)(iVar7 + 8);
          while (piVar13 != (int *)0x0) {
            iVar7 = piVar13[1];
            if (iVar7 == param_1) {
              iVar7 = piVar13[2];
            }
            if ((iVar8 == iVar7) && (iVar7 = *piVar13, iVar7 != 0)) {
              iVar9 = *(int *)(iVar7 + 4);
              piVar12 = (int *)(iVar7 + 8);
              while (iVar9 != 0) {
                if ((*(uint *)(iVar9 + 0x14) & 0x1000000) == 0) {
                  FUN_00424060(s_qhull_internal_error__qh_checkfa_00656cb4,
                               *(uint *)(iVar9 + 0x14) & 0xffffff,piVar13[3] & 0xffffff,
                               *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar8 + 0x4c));
                  FUN_005e77f0(5,param_1,piVar13);
                }
                *(uint *)(iVar9 + 0x14) = *(uint *)(iVar9 + 0x14) | 0x2000000;
                iVar9 = *piVar12;
                piVar12 = piVar12 + 1;
              }
            }
            piVar13 = (int *)*puVar14;
            puVar14 = puVar14 + 1;
          }
        }
        if ((param_2 == 0) && (iStack_8 != 0)) {
          iVar7 = *(int *)(iStack_8 + 4);
          piVar13 = (int *)(iStack_8 + 8);
          while (iVar7 != 0) {
            if (((*(uint *)(iVar7 + 0x14) & 0x2000000) == 0) &&
               ((((2 < DAT_006675d0 || (DAT_00667600 == 0)) &&
                 (FUN_00424060(s_qhull_precision_error__qh_checkf_00656c28,
                               *(uint *)(iVar7 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                               *(undefined4 *)(iVar8 + 0x4c),DAT_00667dc8), DAT_006675b4 == 0)) &&
                ((DAT_00667600 == 0 &&
                 (FUN_005e7a00(s_ERRONEOUS_00655ad8,param_1,iVar8,0,iVar7), DAT_00667600 == 0))))))
            {
              FUN_005e77f0(5,0,0);
            }
            iVar7 = *piVar13;
            piVar13 = piVar13 + 1;
          }
        }
        FUN_005dc8c0(&iStack_8);
        iVar8 = *piVar11;
        piVar11 = piVar11 + 1;
      }
    }
  }
  else if (iVar7 != 0) {
    iVar8 = *(int *)(iVar7 + 4);
    piVar11 = (int *)(iVar7 + 8);
    while (iVar8 != 0) {
      if ((*(uint *)(iVar8 + 0x50) & 0x1000) != 0) {
        iVar9 = (int)piVar11 + (-8 - *(int *)(param_1 + 0x3c)) >> 2;
        uVar10 = FUN_005dc330(*(undefined4 *)(iVar8 + 0x3c),param_1);
        iVar7 = FUN_005dc210(*(undefined4 *)(param_1 + 0x34),iVar9,*(undefined4 *)(iVar8 + 0x34),
                             uVar10);
        if (iVar7 == 0) {
          FUN_00424060(s_qhull_internal_error__qh_checkfa_00656bc8,*(undefined4 *)(param_1 + 0x4c),
                       iVar9,*(undefined4 *)(iVar8 + 0x4c),uVar10);
          bVar4 = true;
          local_c = iVar8;
        }
      }
      iVar8 = *piVar11;
      piVar11 = piVar11 + 1;
    }
  }
  if (((DAT_006677a4 < 5) && ((2 < DAT_006675d0 || (DAT_00667594 != 0)))) &&
     (iVar7 = *(int *)(param_1 + 0x38), iVar7 != 0)) {
    puVar14 = *(undefined4 **)(iVar7 + 4);
    iVar7 = FUN_005dc790(iVar7);
    iStack_4 = iVar7;
    if (0 < iVar7) {
      param_1 = 1;
      do {
        if (param_1 < iVar7) {
          param_2 = iVar7 - param_1;
          iVar8 = param_1 * 4;
          do {
            iVar8 = iVar8 + 4;
            puVar2 = *(undefined4 **)(*(int *)(iVar5 + 0x38) + iVar8);
            iVar7 = FUN_005dc140(*puVar14,*puVar2);
            if (iVar7 != 0) {
              FUN_00424060(s_qh_checkfacet__ridges_r_d_and_r__00656b8c,puVar14[3] & 0xffffff,
                           puVar2[3] & 0xffffff);
              bVar4 = true;
              local_10 = puVar14;
            }
            param_2 = param_2 + -1;
            iVar7 = iStack_4;
          } while (param_2 != 0);
        }
        puVar14 = *(undefined4 **)(*(int *)(iVar5 + 0x38) + 4 + param_1 * 4);
        bVar3 = param_1 < iVar7;
        param_1 = param_1 + 1;
      } while (bVar3);
    }
  }
  if (bVar4) {
    FUN_005e7a00(s_ERRONEOUS_00655ad8,iVar5,local_c,local_10,0);
    *param_3 = 1;
  }
  return;
}


