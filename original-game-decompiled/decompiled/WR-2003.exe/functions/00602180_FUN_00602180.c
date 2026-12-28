
/* ==== FUN_00602180 @ 00602180 ==== 
 * signature: undefined FUN_00602180(void)
 * body: 00602180-00602693
 */

void FUN_00602180(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_8;
  
  bVar1 = false;
  if (param_3 == 0) {
    DAT_006682b8 = DAT_006682b8 + 1;
    if (*(int *)(param_1 + 0x34) != 0) {
      piVar3 = (int *)(*(int *)(param_1 + 0x34) + 4);
      iVar2 = *piVar3;
      while (iVar2 != 0) {
        piVar3 = piVar3 + 1;
        *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xfeffffff;
        iVar2 = *piVar3;
      }
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x38) + 4);
      piVar3 = (int *)*puVar5;
      while (piVar3 != (int *)0x0) {
        puVar5 = puVar5 + 1;
        iVar2 = piVar3[1];
        if (iVar2 == param_1) {
          iVar2 = piVar3[2];
        }
        if (iVar2 == param_2) {
          if (*piVar3 != 0) {
            piVar3 = (int *)(*piVar3 + 4);
            iVar2 = *piVar3;
            while (iVar2 != 0) {
              piVar3 = piVar3 + 1;
              *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x5000000;
              iVar2 = *piVar3;
            }
          }
          break;
        }
        piVar3 = (int *)*puVar5;
      }
    }
    iVar2 = *(int *)(param_1 + 0x34);
    param_3 = 0;
    if (iVar2 != 0) {
      param_3 = *(int *)(iVar2 + 4);
      piVar3 = (int *)(iVar2 + 8);
      while ((param_3 != 0 && ((*(uint *)(param_3 + 0x14) & 0x1000000) != 0))) {
        param_3 = *piVar3;
        piVar3 = piVar3 + 1;
      }
    }
    if (3 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_mergesimplex__merge_apex_v_d_o_00662650,
                   *(uint *)(param_3 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                   *(undefined4 *)(param_2 + 0x4c));
    }
    iVar2 = *(int *)(param_2 + 0x34);
    piVar3 = (int *)(param_2 + 0x34);
    iVar8 = -1;
    if (iVar2 != 0) {
      iVar9 = *(int *)(iVar2 + 4);
      local_8 = 0;
      iVar2 = FUN_005dc790(iVar2);
      iVar8 = 0;
      if (0 < iVar2) {
        iVar6 = 4;
        do {
          iVar8 = local_8;
          if ((*(uint *)(iVar9 + 0x14) & 0xffffff) < (*(uint *)(param_3 + 0x14) & 0xffffff)) break;
          if (((*(uint *)(param_3 + 0x14) ^ *(uint *)(iVar9 + 0x14)) & 0xffffff) == 0) {
            bVar1 = true;
            goto LAB_00602383;
          }
          iVar9 = *(int *)(iVar6 + 4 + *piVar3);
          iVar8 = local_8 + 1;
          iVar6 = iVar6 + 4;
          local_8 = iVar8;
        } while (iVar8 < iVar2);
      }
    }
    FUN_005dbb70(piVar3,iVar8,param_3);
LAB_00602383:
    if ((*(uint *)(param_2 + 0x50) & 0x200) == 0) {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        piVar3 = (int *)(iVar2 + 4);
        iVar2 = *(int *)(iVar2 + 4);
        while (iVar2 != 0) {
          piVar3 = piVar3 + 1;
          if ((*(uint *)(iVar2 + 0x14) & 0x10000000) == 0) {
            FUN_005de940(iVar2);
            FUN_005dcff0(iVar2);
          }
          iVar2 = *piVar3;
        }
      }
    }
    else if ((*(uint *)(param_3 + 0x14) & 0x10000000) == 0) {
      FUN_005de940(param_3);
      FUN_005dcff0(param_3);
    }
  }
  else {
    if (((*(uint *)(param_2 + 0x50) & 0x200) == 0) && (iVar2 = *(int *)(param_2 + 0x34), iVar2 != 0)
       ) {
      piVar3 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar3 = piVar3 + 1;
        if ((*(uint *)(iVar2 + 0x14) & 0x10000000) == 0) {
          FUN_005de940(iVar2);
          FUN_005dcff0(iVar2);
        }
        iVar2 = *piVar3;
      }
    }
    param_3 = *(int *)(*(int *)(param_1 + 0x34) + 4);
    if (*(int *)(*(int *)(param_2 + 0x34) + 4) == param_3) {
      bVar1 = true;
    }
    else {
      FUN_005dbb70(param_2 + 0x34,0,param_3);
    }
  }
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergesimplex__update_vertex_n_0066261c,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar3 = piVar3 + 1;
      if ((iVar2 != param_3) || (bVar1)) {
        FUN_005dbf30(*(undefined4 *)(iVar2 + 0xc),param_1);
        if (*(int *)(*(int *)(iVar2 + 0xc) + 8) == 0) {
          DAT_006682c0 = DAT_006682c0 + 1;
          if (1 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_mergevertex_del__deleted_v_d_w_006625e0,
                         *(uint *)(iVar2 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                         *(undefined4 *)(param_2 + 0x4c));
          }
          FUN_005dc0d0(*(undefined4 *)(param_2 + 0x34),iVar2);
          *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) | 0x8000000;
          FUN_005dbc20(&DAT_00667e58,iVar2);
        }
      }
      else {
        FUN_005dc730(*(undefined4 *)(iVar2 + 0xc),param_1,param_2);
      }
      iVar2 = *piVar3;
    }
  }
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergesimplex__merge_ridges_an_006625a0,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  piVar3 = (int *)(param_2 + 0x3c);
  DAT_00667e38 = DAT_00667e38 + 1;
  if (*piVar3 != 0) {
    piVar7 = (int *)(*piVar3 + 4);
    iVar2 = *piVar7;
    while (iVar2 != 0) {
      piVar7 = piVar7 + 1;
      *(int *)(iVar2 + 0x48) = DAT_00667e38;
      iVar2 = *piVar7;
    }
  }
  iVar2 = *(int *)(param_1 + 0x38);
  if (iVar2 != 0) {
    piVar7 = (int *)(iVar2 + 4);
    iVar2 = *(int *)(iVar2 + 4);
    while (iVar2 != 0) {
      piVar7 = piVar7 + 1;
      iVar8 = *(int *)(iVar2 + 4);
      if (iVar8 == param_1) {
        iVar8 = *(int *)(iVar2 + 8);
      }
      if (iVar8 == param_2) {
        FUN_005dbf30(*(undefined4 *)(param_2 + 0x38));
        FUN_005dc270(iVar2);
        FUN_005e71c0(iVar2,0x10);
        FUN_005dbf30(*piVar3,param_1);
      }
      else {
        FUN_005dbc20(param_2 + 0x38,iVar2);
        if (*(int *)(iVar8 + 0x48) == DAT_00667e38) {
          if ((*(uint *)(iVar8 + 0x50) & 0x1000) != 0) {
            FUN_00600240(iVar8);
          }
          iVar9 = *(int *)(iVar8 + 0x3c);
          if (*(int *)(iVar9 + 4) == param_1) {
            FUN_005dbf30(iVar9,param_2);
            FUN_005dc730(*(undefined4 *)(iVar8 + 0x3c),param_1,param_2);
          }
          else {
            FUN_005dbf30(iVar9,param_1);
          }
        }
        else {
          FUN_005dbc20(piVar3,iVar8);
          FUN_005dc730(*(undefined4 *)(iVar8 + 0x3c),param_1,param_2);
          *(int *)(iVar8 + 0x48) = DAT_00667e38;
        }
        if (*(int *)(iVar2 + 4) == param_1) {
          *(int *)(iVar2 + 4) = param_2;
        }
        else {
          *(int *)(iVar2 + 8) = param_2;
        }
      }
      iVar2 = *piVar7;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = 0;
  if (2 < DAT_006675d0) {
    if (param_3 == 0) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = *(uint *)(param_3 + 0x14) & 0xffffff;
    }
    FUN_005592e1(DAT_00667d54,s_qh_mergesimplex__merged_simplex_f_00662560,
                 *(undefined4 *)(param_1 + 0x4c),uVar4,*(undefined4 *)(param_2 + 0x4c));
  }
  return;
}


