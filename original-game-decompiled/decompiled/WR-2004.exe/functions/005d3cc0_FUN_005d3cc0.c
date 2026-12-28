
/* ==== FUN_005d3cc0 @ 005d3cc0 ==== 
 * signature: undefined FUN_005d3cc0(void)
 * body: 005d3cc0-005d452c
 */

void FUN_005d3cc0(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *local_10;
  int local_c;
  int iStack_8;
  int iStack_4;
  
  local_c = 0;
  local_10 = (undefined4 *)0x0;
  bVar3 = false;
  if ((*(uint *)(param_1 + 0x50) & 0x400) != 0) {
    FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648be8,*(undefined4 *)(param_1 + 0x4c));
    FUN_005dbda0(5,param_1,0);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    if (DAT_0065969c != 0) {
      FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648b98,*(undefined4 *)(param_1 + 0x4c));
    }
    bVar3 = true;
  }
  FUN_005d0480(*(undefined4 *)(param_1 + 0x34),s_vertices_for_f_00648b84,
               *(undefined4 *)(param_1 + 0x4c));
  FUN_005d0480(*(undefined4 *)(param_1 + 0x38),s_ridges_for_f_00648b74,
               *(undefined4 *)(param_1 + 0x4c));
  FUN_005d0480(*(undefined4 *)(param_1 + 0x40),s_outsideset_for_f_00648b60,
               *(undefined4 *)(param_1 + 0x4c));
  FUN_005d0480(*(undefined4 *)(param_1 + 0x44),s_coplanarset_for_f_00648b4c,
               *(undefined4 *)(param_1 + 0x4c));
  FUN_005d0480(*(undefined4 *)(param_1 + 0x3c),s_neighbors_for_f_00648b3c,
               *(undefined4 *)(param_1 + 0x4c));
  iVar5 = *(int *)(param_1 + 0x34);
  if (iVar5 != 0) {
    piVar8 = (int *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 4);
    uVar1 = 0x7fffffff;
    while (iVar5 != 0) {
      piVar8 = piVar8 + 1;
      if ((*(uint *)(iVar5 + 0x14) & 0x8000000) != 0) {
        FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648af8,*(uint *)(iVar5 + 0x14) & 0xffffff,
                     *(undefined4 *)(param_1 + 0x4c));
        FUN_005dbfb0(s_ERRONEOUS_00647450,0,0,0,iVar5);
        bVar3 = true;
      }
      uVar4 = *(uint *)(iVar5 + 0x14) & 0xffffff;
      if (uVar1 <= uVar4) {
        FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648a98,*(undefined4 *)(param_1 + 0x4c),
                     *(uint *)(iVar5 + 0x14) & 0xffffff);
        bVar3 = true;
        break;
      }
      uVar1 = uVar4;
      iVar5 = *piVar8;
    }
  }
  iVar5 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x3c));
  iVar6 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x34));
  iVar7 = FUN_005d0e40(*(undefined4 *)(param_1 + 0x38));
  uVar1 = *(uint *)(param_1 + 0x50);
  if ((uVar1 & 0x1000) == 0) {
    if ((param_2 == 0) &&
       (((iVar6 < DAT_006590ec || (iVar5 < DAT_006590ec)) && ((uVar1 & 0x60000000) == 0)))) {
      FUN_004238b0(s_qhull_internal_error__qh_checkfa_006489c0,*(undefined4 *)(param_1 + 0x4c),iVar6
                   ,iVar5);
      bVar3 = true;
    }
    if (iVar5 <= iVar7) {
      if (DAT_006590ec == 3) {
        if ((iVar6 == iVar7) || (DAT_00659740 != 0)) goto LAB_005d3f0e;
      }
      else if ((DAT_006590ec != 2) || (iVar6 + iVar5 + iVar7 == 6)) goto LAB_005d3f0e;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x60000000) != 0) goto LAB_005d3f0e;
    FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648940,*(undefined4 *)(param_1 + 0x4c),iVar7,
                 iVar5,iVar6);
  }
  else {
    if ((iVar6 + iVar5 == DAT_006590ec * 2) || ((uVar1 & 0x60000000) != 0)) goto LAB_005d3f0e;
    FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648a28,*(undefined4 *)(param_1 + 0x4c),iVar6,
                 iVar5);
    FUN_005d0d40(DAT_0065969c,&DAT_00654ebc,*(undefined4 *)(param_1 + 0x3c));
  }
  bVar3 = true;
LAB_005d3f0e:
  iVar5 = *(int *)(param_1 + 0x3c);
  if (iVar5 != 0) {
    piVar8 = (int *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 4);
    while (iVar5 != 0) {
      piVar8 = piVar8 + 1;
      if ((iVar5 == 2) || (iVar5 == 1)) {
        FUN_004238b0(s_qhull_internal_error__qh_checkfa_006488e8,*(undefined4 *)(param_1 + 0x4c));
        FUN_005dbda0(5,param_1,0);
      }
      *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) | 0x2000;
      iVar5 = *piVar8;
    }
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  if (iVar5 != 0) {
    piVar8 = (int *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 4);
    while (iVar5 != 0) {
      piVar8 = piVar8 + 1;
      iVar6 = FUN_005d09a0(*(undefined4 *)(iVar5 + 0x3c),param_1);
      if (iVar6 == 0) {
        FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648880,*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(iVar5 + 0x4c),*(undefined4 *)(iVar5 + 0x4c),
                     *(undefined4 *)(param_1 + 0x4c));
        bVar3 = true;
        local_c = iVar5;
      }
      if ((*(uint *)(iVar5 + 0x50) & 0x2000) == 0) {
        FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648830,*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(iVar5 + 0x4c));
        bVar3 = true;
        local_c = iVar5;
      }
      *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) & 0xffffdfff;
      iVar5 = *piVar8;
    }
  }
  iVar5 = *(int *)(param_1 + 0x38);
  if (iVar5 != 0) {
    puVar11 = (undefined4 *)(iVar5 + 4);
    puVar9 = *(undefined4 **)(iVar5 + 4);
    while (puVar9 != (undefined4 *)0x0) {
      puVar11 = puVar11 + 1;
      FUN_005d0480(*puVar9,s_vertices_for_r_0064881c,puVar9[3] & 0xffffff);
      puVar9[3] = puVar9[3] & 0xfeffffff;
      puVar9 = (undefined4 *)*puVar11;
    }
  }
  iVar5 = *(int *)(param_1 + 0x38);
  if (iVar5 != 0) {
    puVar11 = (undefined4 *)(iVar5 + 4);
    puVar9 = *(undefined4 **)(iVar5 + 4);
    while (puVar9 != (undefined4 *)0x0) {
      puVar11 = puVar11 + 1;
      if ((*(byte *)((int)puVar9 + 0xf) & 1) != 0) {
        FUN_004238b0(s_qhull_internal_error__qh_checkfa_006487d0,*(undefined4 *)(param_1 + 0x4c),
                     puVar9[3] & 0xffffff);
        bVar3 = true;
        local_10 = puVar9;
      }
      puVar9[3] = puVar9[3] | 0x1000000;
      iVar5 = FUN_005d0e40(*puVar9);
      if (iVar5 != DAT_006590ec + -1) {
        FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648778,*(undefined4 *)(puVar9[1] + 0x4c),
                     *(undefined4 *)(puVar9[2] + 0x4c),iVar5);
        bVar3 = true;
        local_10 = puVar9;
      }
      iVar5 = puVar9[1];
      if (iVar5 == param_1) {
        iVar5 = puVar9[2];
      }
      *(uint *)(iVar5 + 0x50) = *(uint *)(iVar5 + 0x50) | 0x2000;
      iVar6 = FUN_005d09a0(*(undefined4 *)(param_1 + 0x3c),iVar5);
      if (iVar6 == 0) {
        FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648718,*(undefined4 *)(param_1 + 0x4c),
                     *(undefined4 *)(iVar5 + 0x4c),puVar9[3] & 0xffffff);
        bVar3 = true;
        local_10 = puVar9;
      }
      puVar9 = (undefined4 *)*puVar11;
    }
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  if ((*(uint *)(param_1 + 0x50) & 0x1000) == 0) {
    if (iVar5 != 0) {
      piVar8 = (int *)(iVar5 + 4);
      iVar5 = *piVar8;
      while (iVar5 != 0) {
        piVar8 = piVar8 + 1;
        if ((*(uint *)(iVar5 + 0x50) & 0x2000) == 0) {
          FUN_004238b0(s_qhull_internal_error__qh_checkfa_006486c0,*(undefined4 *)(param_1 + 0x4c),
                       *(undefined4 *)(iVar5 + 0x4c));
          bVar3 = true;
          local_c = iVar5;
        }
        iVar6 = *(int *)(iVar5 + 0x34);
        iVar7 = *(int *)(param_1 + 0x34);
        iStack_4 = FUN_005d0b40(DAT_006590ec + -1);
        piVar13 = (int *)(iVar7 + 4);
        iVar7 = *piVar13;
        piVar12 = (int *)(iVar6 + 4);
        while ((iVar7 != 0 && (iVar6 = *piVar12, iVar6 != 0))) {
          if (iVar7 == iVar6) {
            FUN_005d02c0(&iStack_4,iVar7);
            piVar13 = piVar13 + 1;
LAB_005d41af:
            piVar12 = piVar12 + 1;
          }
          else {
            if ((*(uint *)(iVar7 + 0x14) & 0xffffff) <= (*(uint *)(iVar6 + 0x14) & 0xffffff))
            goto LAB_005d41af;
            piVar13 = piVar13 + 1;
          }
          iVar7 = *piVar13;
        }
        iStack_8 = iStack_4;
        FUN_005d13e0(iStack_4);
        if (*(int *)(param_1 + 0x34) != 0) {
          piVar13 = (int *)(*(int *)(param_1 + 0x34) + 4);
          iVar6 = *piVar13;
          while (iVar6 != 0) {
            piVar13 = piVar13 + 1;
            *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) & 0xfcffffff;
            iVar6 = *piVar13;
          }
        }
        if (iStack_8 != 0) {
          piVar13 = (int *)(iStack_8 + 4);
          iVar6 = *(int *)(iStack_8 + 4);
          while (iVar6 != 0) {
            piVar13 = piVar13 + 1;
            *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) | 0x1000000;
            iVar6 = *piVar13;
          }
        }
        iVar6 = *(int *)(param_1 + 0x38);
        if (iVar6 != 0) {
          puVar9 = (undefined4 *)(iVar6 + 4);
          piVar13 = *(int **)(iVar6 + 4);
          while (piVar13 != (int *)0x0) {
            iVar6 = piVar13[1];
            puVar9 = puVar9 + 1;
            if (iVar6 == param_1) {
              iVar6 = piVar13[2];
            }
            if ((iVar5 == iVar6) && (iVar6 = *piVar13, iVar6 != 0)) {
              piVar12 = (int *)(iVar6 + 4);
              iVar6 = *(int *)(iVar6 + 4);
              while (iVar6 != 0) {
                piVar12 = piVar12 + 1;
                if ((*(byte *)(iVar6 + 0x17) & 1) == 0) {
                  FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648668,
                               *(uint *)(iVar6 + 0x14) & 0xffffff,piVar13[3] & 0xffffff,
                               *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar5 + 0x4c));
                  FUN_005dbda0(5,param_1,piVar13);
                }
                *(uint *)(iVar6 + 0x14) = *(uint *)(iVar6 + 0x14) | 0x2000000;
                iVar6 = *piVar12;
              }
            }
            piVar13 = (int *)*puVar9;
          }
        }
        if ((param_2 == 0) && (iStack_8 != 0)) {
          piVar13 = (int *)(iStack_8 + 4);
          iVar6 = *(int *)(iStack_8 + 4);
          while (iVar6 != 0) {
            piVar13 = piVar13 + 1;
            if (((*(uint *)(iVar6 + 0x14) & 0x2000000) == 0) &&
               ((((2 < DAT_00658f18 || (DAT_00658f48 == 0)) &&
                 (FUN_004238b0(s_qhull_precision_error__qh_checkf_006485d8,
                               *(uint *)(iVar6 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                               *(undefined4 *)(iVar5 + 0x4c),DAT_00659710), DAT_00658efc == 0)) &&
                ((DAT_00658f48 == 0 &&
                 (FUN_005dbfb0(s_ERRONEOUS_00647450,param_1,iVar5,0,iVar6), DAT_00658f48 == 0))))))
            {
              FUN_005dbda0(5,0,0);
            }
            iVar6 = *piVar13;
          }
        }
        FUN_005d0f70(&iStack_8);
        iVar5 = *piVar8;
      }
    }
  }
  else if (iVar5 != 0) {
    piVar8 = (int *)(iVar5 + 4);
    iVar5 = *(int *)(iVar5 + 4);
    while (iVar5 != 0) {
      piVar8 = piVar8 + 1;
      if ((*(uint *)(iVar5 + 0x50) & 0x1000) != 0) {
        iVar7 = (int)piVar8 + (-8 - *(int *)(param_1 + 0x3c)) >> 2;
        uVar10 = FUN_005d09d0(*(undefined4 *)(iVar5 + 0x3c),param_1);
        iVar6 = FUN_005d08b0(*(undefined4 *)(param_1 + 0x34),iVar7,*(undefined4 *)(iVar5 + 0x34),
                             uVar10);
        if (iVar6 == 0) {
          FUN_004238b0(s_qhull_internal_error__qh_checkfa_00648578,*(undefined4 *)(param_1 + 0x4c),
                       iVar7,*(undefined4 *)(iVar5 + 0x4c),uVar10);
          bVar3 = true;
          local_c = iVar5;
        }
      }
      iVar5 = *piVar8;
    }
  }
  if (((DAT_006590ec < 5) && ((2 < DAT_00658f18 || (DAT_00658edc != 0)))) &&
     (iVar5 = *(int *)(param_1 + 0x38), iVar5 != 0)) {
    puVar9 = *(undefined4 **)(iVar5 + 4);
    iVar5 = FUN_005d0e40(iVar5);
    if (0 < iVar5) {
      param_2 = 1;
      iVar6 = param_2;
      do {
        for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
          puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x38) + 4 + iVar6 * 4);
          iVar7 = FUN_005d07d0(*puVar9,*puVar11);
          if (iVar7 != 0) {
            FUN_004238b0(s_qh_checkfacet__ridges_r_d_and_r__0064853c,puVar9[3] & 0xffffff,
                         puVar11[3] & 0xffffff);
            bVar3 = true;
            local_10 = puVar9;
          }
        }
        puVar9 = *(undefined4 **)(*(int *)(param_1 + 0x38) + 4 + param_2 * 4);
        iVar6 = param_2 + 1;
        bVar2 = param_2 < iVar5;
        param_2 = iVar6;
      } while (bVar2);
    }
  }
  if (bVar3) {
    FUN_005dbfb0(s_ERRONEOUS_00647450,param_1,local_c,local_10,0);
    *param_3 = 1;
  }
  return;
}


