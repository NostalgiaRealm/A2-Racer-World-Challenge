
/* ==== FUN_005f6150 @ 005f6150 ==== 
 * signature: undefined FUN_005f6150(void)
 * body: 005f6150-005f6628
 */

void FUN_005f6150(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int local_8;
  
  bVar2 = false;
  local_8 = -1;
  if (param_3 == 0) {
    DAT_00659c00 = DAT_00659c00 + 1;
    if (*(int *)(param_1 + 0x34) != 0) {
      piVar4 = (int *)(*(int *)(param_1 + 0x34) + 4);
      iVar3 = *piVar4;
      while (iVar3 != 0) {
        piVar4 = piVar4 + 1;
        *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) & 0xfeffffff;
        iVar3 = *piVar4;
      }
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      puVar8 = (undefined4 *)(*(int *)(param_1 + 0x38) + 4);
      piVar4 = (int *)*puVar8;
      while (piVar4 != (int *)0x0) {
        iVar3 = piVar4[1];
        puVar8 = puVar8 + 1;
        if (iVar3 == param_1) {
          iVar3 = piVar4[2];
        }
        if (iVar3 == param_2) {
          if (*piVar4 != 0) {
            piVar4 = (int *)(*piVar4 + 4);
            iVar3 = *piVar4;
            while (iVar3 != 0) {
              piVar4 = piVar4 + 1;
              *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x5000000;
              iVar3 = *piVar4;
            }
          }
          break;
        }
        piVar4 = (int *)*puVar8;
      }
    }
    iVar3 = *(int *)(param_1 + 0x34);
    param_3 = 0;
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      param_3 = *(int *)(iVar3 + 4);
      while ((param_3 != 0 && (piVar4 = piVar4 + 1, (*(byte *)(param_3 + 0x17) & 1) != 0))) {
        param_3 = *piVar4;
      }
    }
    if (3 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_mergesimplex__merge_apex_v_d_o_00654178,
                   *(uint *)(param_3 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                   *(undefined4 *)(param_2 + 0x4c));
    }
    iVar3 = *(int *)(param_2 + 0x34);
    piVar4 = (int *)(param_2 + 0x34);
    if (iVar3 != 0) {
      iVar9 = *(int *)(iVar3 + 4);
      local_8 = 0;
      iVar3 = FUN_005d0e40(iVar3);
      if (0 < iVar3) {
        uVar6 = *(uint *)(param_3 + 0x14) & 0xffffff;
        do {
          uVar7 = *(uint *)(iVar9 + 0x14) & 0xffffff;
          if (uVar7 < uVar6) break;
          if (uVar7 == uVar6) {
            bVar2 = true;
            goto LAB_005f6327;
          }
          iVar9 = *(int *)(*piVar4 + 8 + local_8 * 4);
          local_8 = local_8 + 1;
        } while (local_8 < iVar3);
      }
    }
    FUN_005d0210(piVar4,local_8,param_3);
LAB_005f6327:
    if ((*(uint *)(param_2 + 0x50) & 0x200) == 0) {
      iVar3 = *piVar4;
      if (iVar3 != 0) {
        piVar4 = (int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 4);
        while (iVar3 != 0) {
          piVar4 = piVar4 + 1;
          if ((*(uint *)(iVar3 + 0x14) & 0x10000000) == 0) {
            FUN_005d2fb0(iVar3);
            FUN_005d16a0(iVar3);
          }
          iVar3 = *piVar4;
        }
      }
    }
    else if ((*(uint *)(param_3 + 0x14) & 0x10000000) == 0) {
      FUN_005d2fb0(param_3);
      FUN_005d16a0(param_3);
    }
  }
  else {
    if (((*(uint *)(param_2 + 0x50) & 0x200) == 0) && (iVar3 = *(int *)(param_2 + 0x34), iVar3 != 0)
       ) {
      piVar4 = (int *)(iVar3 + 4);
      iVar3 = *(int *)(iVar3 + 4);
      while (iVar3 != 0) {
        piVar4 = piVar4 + 1;
        if ((*(uint *)(iVar3 + 0x14) & 0x10000000) == 0) {
          FUN_005d2fb0(iVar3);
          FUN_005d16a0(iVar3);
        }
        iVar3 = *piVar4;
      }
    }
    param_3 = *(int *)(*(int *)(param_1 + 0x34) + 4);
    if (*(int *)(*(int *)(param_2 + 0x34) + 4) == param_3) {
      bVar2 = true;
    }
    else {
      FUN_005d0210((int *)(param_2 + 0x34),0,param_3);
    }
  }
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergesimplex__update_vertex_n_00654144,
                 *(undefined4 *)(param_1 + 0x4c));
  }
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 != 0) {
    piVar4 = (int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 4);
    while (iVar3 != 0) {
      piVar4 = piVar4 + 1;
      if ((iVar3 != param_3) || (bVar2)) {
        FUN_005d05e0(*(undefined4 *)(iVar3 + 0xc),param_1);
        if (*(int *)(*(int *)(iVar3 + 0xc) + 8) == 0) {
          DAT_00659c08 = DAT_00659c08 + 1;
          if (1 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_mergevertex_del__deleted_v_d_w_00654108,
                         *(uint *)(iVar3 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                         *(undefined4 *)(param_2 + 0x4c));
          }
          FUN_005d0770(*(undefined4 *)(param_2 + 0x34),iVar3);
          *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x8000000;
          FUN_005d02c0(&DAT_006597a0,iVar3);
        }
      }
      else {
        FUN_005d0dd0(*(undefined4 *)(iVar3 + 0xc),param_1,param_2);
      }
      iVar3 = *piVar4;
    }
  }
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergesimplex__merge_ridges_an_006540c8,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  piVar4 = (int *)(param_2 + 0x3c);
  DAT_00659780 = DAT_00659780 + 1;
  if (*piVar4 != 0) {
    piVar5 = (int *)(*piVar4 + 4);
    iVar3 = *piVar5;
    while (iVar3 != 0) {
      piVar5 = piVar5 + 1;
      *(int *)(iVar3 + 0x48) = DAT_00659780;
      iVar3 = *piVar5;
    }
  }
  iVar3 = *(int *)(param_1 + 0x38);
  if (iVar3 != 0) {
    piVar5 = (int *)(iVar3 + 4);
    iVar3 = *(int *)(iVar3 + 4);
    while (iVar3 != 0) {
      iVar9 = *(int *)(iVar3 + 4);
      piVar5 = piVar5 + 1;
      if (iVar9 == param_1) {
        iVar9 = *(int *)(iVar3 + 8);
      }
      if (iVar9 == param_2) {
        FUN_005d05e0(*(undefined4 *)(param_2 + 0x38));
        FUN_005d0910(iVar3);
        FUN_005db770(iVar3,0x10);
        FUN_005d05e0(*piVar4,param_1);
      }
      else {
        FUN_005d02c0(param_2 + 0x38,iVar3);
        if (*(int *)(iVar9 + 0x48) == DAT_00659780) {
          if ((*(uint *)(iVar9 + 0x50) & 0x1000) != 0) {
            FUN_005f4250(iVar9);
          }
          iVar1 = *(int *)(iVar9 + 0x3c);
          if (*(int *)(iVar1 + 4) == param_1) {
            FUN_005d05e0(iVar1,param_2);
            FUN_005d0dd0(*(undefined4 *)(iVar9 + 0x3c),param_1,param_2);
          }
          else {
            FUN_005d05e0(iVar1,param_1);
          }
        }
        else {
          FUN_005d02c0(piVar4,iVar9);
          FUN_005d0dd0(*(undefined4 *)(iVar9 + 0x3c),param_1,param_2);
          *(int *)(iVar9 + 0x48) = DAT_00659780;
        }
        if (*(int *)(iVar3 + 4) == param_1) {
          *(int *)(iVar3 + 4) = param_2;
        }
        else {
          *(int *)(iVar3 + 8) = param_2;
        }
      }
      iVar3 = *piVar5;
    }
  }
  *(undefined4 *)(*(int *)(param_1 + 0x38) + 4) = 0;
  if (2 < DAT_00658f18) {
    if (param_3 == 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = *(uint *)(param_3 + 0x14) & 0xffffff;
    }
    FUN_00553791(DAT_0065969c,s_qh_mergesimplex__merged_simplex_f_00654088,
                 *(undefined4 *)(param_1 + 0x4c),uVar6,*(undefined4 *)(param_2 + 0x4c));
  }
  return;
}


