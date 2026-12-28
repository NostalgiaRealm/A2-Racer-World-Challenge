
/* ==== FUN_005f3220 @ 005f3220 ==== 
 * signature: undefined FUN_005f3220(void)
 * body: 005f3220-005f35ad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005f3220(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int local_8;
  undefined1 local_4 [4];
  
  if (3 < DAT_00658f18) {
    FUN_004238b0(s_qh_find_newvertex__find_DM_New_v_006531a0,*(uint *)(param_1 + 0x14) & 0xffffff);
    if (param_2 != 0) {
      piVar8 = (int *)(param_2 + 4);
      iVar3 = *(int *)(param_2 + 4);
      while (iVar3 != 0) {
        piVar8 = piVar8 + 1;
        FUN_004238b0(&DAT_00649c5c,*(uint *)(iVar3 + 0x14) & 0xffffff);
        iVar3 = *piVar8;
      }
    }
    if (param_3 != 0) {
      piVar8 = (int *)(param_3 + 4);
      iVar3 = *(int *)(param_3 + 4);
      while (iVar3 != 0) {
        piVar8 = piVar8 + 1;
        FUN_004238b0(&DAT_00653198,*(uint *)(iVar3 + 0xc) & 0xffffff);
        iVar3 = *piVar8;
      }
    }
    FUN_004238b0(&DAT_0062da7c);
  }
  if (param_2 != 0) {
    piVar8 = (int *)(param_2 + 4);
    iVar3 = *(int *)(param_2 + 4);
    while (iVar3 != 0) {
      piVar8 = piVar8 + 1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar3 = *piVar8;
    }
  }
  if (param_3 != 0) {
    puVar7 = (undefined4 *)(param_3 + 4);
    piVar8 = *(int **)(param_3 + 4);
    while (piVar8 != (int *)0x0) {
      puVar7 = puVar7 + 1;
      if (*piVar8 != 0) {
        piVar8 = (int *)(*piVar8 + 4);
        iVar3 = *piVar8;
        while (iVar3 != 0) {
          piVar8 = piVar8 + 1;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
          iVar3 = *piVar8;
        }
      }
      piVar8 = (int *)*puVar7;
    }
  }
  if (param_2 != 0) {
    iVar3 = *(int *)(param_2 + 4);
    if (iVar3 != 0) {
      piVar8 = (int *)(param_2 + 4);
      iVar10 = param_2 + 4 + (-8 - param_2);
      do {
        piVar9 = piVar8 + 1;
        iVar5 = iVar10 + 4;
        if (*(int *)(iVar3 + 0x10) == 0) {
          FUN_005d0680(param_2,iVar10 + 4 >> 2);
          piVar9 = piVar8;
          iVar5 = iVar10;
        }
        iVar3 = *piVar9;
        piVar8 = piVar9;
        iVar10 = iVar5;
      } while (iVar3 != 0);
    }
  }
  iVar3 = FUN_005d0e40(param_3);
  DAT_00659784 = DAT_00659784 + iVar3;
  iVar3 = FUN_005d0e40(param_2);
  if (iVar3 == 0) {
    if (3 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_find_newvertex__vertices_not_i_00653164,
                   *(uint *)(param_1 + 0x14) & 0xffffff);
    }
    return 0;
  }
  uVar4 = FUN_005d0e40(param_2,4,FUN_005f4000);
  FUN_0060697e(param_2 + 4,uVar4);
  if (DAT_00659030 != 0) {
    iVar3 = FUN_005d0e40(param_2);
    DAT_00659b30 = DAT_00659b30 + 1;
    DAT_00659b50 = DAT_00659b50 + iVar3;
    if (DAT_00659b40 < iVar3) {
      DAT_00659b40 = iVar3;
    }
  }
  uVar4 = FUN_005d0e40(param_3);
  iVar3 = FUN_005d6bb0(uVar4);
  if (param_3 != 0) {
    puVar7 = (undefined4 *)(param_3 + 4);
    puVar1 = *(undefined4 **)(param_3 + 4);
    iVar10 = DAT_00659798;
    while (DAT_00659798 = iVar10, puVar1 != (undefined4 *)0x0) {
      puVar7 = puVar7 + 1;
      iVar5 = FUN_005d1e30(iVar3,*puVar1,DAT_006590ec + -1,0,param_1);
      while (puVar2 = *(undefined4 **)(iVar10 + 4 + iVar5 * 4), puVar2 != (undefined4 *)0x0) {
        if (puVar2 == puVar1) goto LAB_005f346c;
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar3) {
          iVar5 = 0;
        }
      }
      *(undefined4 **)(iVar10 + 4 + iVar5 * 4) = puVar1;
LAB_005f346c:
      iVar10 = DAT_00659798;
      puVar1 = (undefined4 *)*puVar7;
    }
  }
  iVar10 = 0;
  if (param_2 != 0) {
    piVar8 = (int *)(param_2 + 4);
    iVar10 = *(int *)(param_2 + 4);
    while (iVar10 != 0) {
      piVar8 = piVar8 + 1;
      local_8 = FUN_005f7a20(iVar10);
      iVar5 = 0;
      if (local_8 != 0) {
        piVar9 = (int *)(local_8 + 4);
        iVar5 = *(int *)(local_8 + 4);
        while (iVar5 != 0) {
          piVar9 = piVar9 + 1;
          iVar6 = FUN_005f4190(DAT_00659798,iVar3,iVar5,iVar10,param_1,local_4);
          if (iVar6 != 0) {
            _DAT_00659ac0 = _DAT_00659ac0 + 1;
            break;
          }
          iVar5 = *piVar9;
        }
      }
      FUN_005d0f70(&local_8);
      if (iVar5 == 0) {
        if (iVar10 != 0) {
          if (1 < DAT_00658f18) {
            uVar4 = FUN_005d0e40(param_3);
            uVar4 = FUN_005d0e40(param_2,uVar4);
            FUN_00553791(DAT_0065969c,s_qh_find_newvertex__found_v_d_for_006530c0,
                         *(uint *)(iVar10 + 0x14) & 0xffffff,*(uint *)(param_1 + 0x14) & 0xffffff,
                         uVar4);
          }
          goto LAB_005f3545;
        }
        break;
      }
      iVar10 = *piVar8;
    }
  }
  DAT_00659ad0 = DAT_00659ad0 + 1;
  if (DAT_00658f18 != 0) {
    FUN_00553791(DAT_0065969c,s_qh_find_newvertex__no_vertex_for_00653110,
                 *(uint *)(param_1 + 0x14) & 0xffffff,DAT_00659710);
  }
LAB_005f3545:
  FUN_005d0910(&DAT_00659798);
  return iVar10;
}


