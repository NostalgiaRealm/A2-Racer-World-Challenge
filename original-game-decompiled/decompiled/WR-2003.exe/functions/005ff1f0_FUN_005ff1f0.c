
/* ==== FUN_005ff1f0 @ 005ff1f0 ==== 
 * signature: undefined FUN_005ff1f0(void)
 * body: 005ff1f0-005ff580
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005ff1f0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int local_8;
  undefined1 local_4 [4];
  
  if (3 < DAT_006675d0) {
    FUN_00424060(s_qh_find_newvertex__find_DM_New_v_006616b8,*(uint *)(param_1 + 0x14) & 0xffffff);
    if (param_2 != 0) {
      iVar3 = *(int *)(param_2 + 4);
      piVar7 = (int *)(param_2 + 8);
      while (iVar3 != 0) {
        FUN_00424060(&DAT_006582b0,*(uint *)(iVar3 + 0x14) & 0xffffff);
        iVar3 = *piVar7;
        piVar7 = piVar7 + 1;
      }
    }
    if (param_3 != 0) {
      iVar3 = *(int *)(param_3 + 4);
      piVar7 = (int *)(param_3 + 8);
      while (iVar3 != 0) {
        FUN_00424060(&DAT_006616b0,*(uint *)(iVar3 + 0xc) & 0xffffff);
        iVar3 = *piVar7;
        piVar7 = piVar7 + 1;
      }
    }
    FUN_00424060(&DAT_0063bb6c);
  }
  if (param_2 != 0) {
    piVar7 = (int *)(param_2 + 4);
    iVar3 = *(int *)(param_2 + 4);
    while (iVar3 != 0) {
      piVar7 = piVar7 + 1;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      iVar3 = *piVar7;
    }
  }
  if (param_3 != 0) {
    puVar8 = (undefined4 *)(param_3 + 4);
    piVar7 = *(int **)(param_3 + 4);
    while (piVar7 != (int *)0x0) {
      puVar8 = puVar8 + 1;
      if (*piVar7 != 0) {
        piVar7 = (int *)(*piVar7 + 4);
        iVar3 = *piVar7;
        while (iVar3 != 0) {
          piVar7 = piVar7 + 1;
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
          iVar3 = *piVar7;
        }
      }
      piVar7 = (int *)*puVar8;
    }
  }
  if (param_2 != 0) {
    iVar3 = *(int *)(param_2 + 4);
    piVar7 = (int *)(param_2 + 4);
    while (iVar3 != 0) {
      piVar10 = piVar7 + 1;
      if (*(int *)(iVar3 + 0x10) == 0) {
        FUN_005dbfd0(param_2,(int)(piVar7 + 1) + (-8 - param_2) >> 2);
        piVar10 = piVar7;
      }
      piVar7 = piVar10;
      iVar3 = *piVar10;
    }
  }
  iVar3 = FUN_005dc790(param_3);
  DAT_00667e3c = DAT_00667e3c + iVar3;
  iVar3 = FUN_005dc790(param_2);
  if (iVar3 == 0) {
    if (3 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_find_newvertex__vertices_not_i_0066167c,
                   *(uint *)(param_1 + 0x14) & 0xffffff);
    }
    return 0;
  }
  piVar7 = (int *)(param_2 + 4);
  uVar4 = FUN_005dc790(param_2,4,&DAT_005ffff0);
  FUN_0061300e(piVar7,uVar4);
  if (DAT_006676e8 != 0) {
    iVar3 = FUN_005dc790(param_2);
    DAT_006681e8 = DAT_006681e8 + 1;
    DAT_00668208 = DAT_00668208 + iVar3;
    if (DAT_006681f8 < iVar3) {
      DAT_006681f8 = iVar3;
    }
  }
  uVar4 = FUN_005dc790(param_3);
  iVar3 = FUN_005e2570(uVar4);
  if (param_3 != 0) {
    puVar8 = *(undefined4 **)(param_3 + 4);
    puVar2 = (undefined4 *)(param_3 + 8);
    iVar9 = DAT_00667e50;
    while (DAT_00667e50 = iVar9, puVar8 != (undefined4 *)0x0) {
      iVar5 = FUN_005dd7a0(iVar3,*puVar8,DAT_006677a4 + -1,0,param_1);
      while (puVar1 = *(undefined4 **)(iVar9 + 4 + iVar5 * 4), puVar1 != (undefined4 *)0x0) {
        if (puVar1 == puVar8) goto LAB_005ff43a;
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar3) {
          iVar5 = 0;
        }
      }
      *(undefined4 **)(iVar9 + 4 + iVar5 * 4) = puVar8;
LAB_005ff43a:
      puVar8 = (undefined4 *)*puVar2;
      puVar2 = puVar2 + 1;
      iVar9 = DAT_00667e50;
    }
  }
  iVar9 = 0;
  if ((param_2 != 0) && (iVar9 = *piVar7, iVar9 != 0)) {
    do {
      piVar7 = piVar7 + 1;
      local_8 = FUN_00603aa0(iVar9);
      iVar5 = 0;
      if (local_8 != 0) {
        piVar10 = (int *)(local_8 + 4);
        iVar5 = *(int *)(local_8 + 4);
        while (iVar5 != 0) {
          piVar10 = piVar10 + 1;
          iVar6 = FUN_00600180(DAT_00667e50,iVar3,iVar5,iVar9,param_1,local_4);
          if (iVar6 != 0) {
            _DAT_00668178 = _DAT_00668178 + 1;
            break;
          }
          iVar5 = *piVar10;
        }
      }
      FUN_005dc8c0(&local_8);
    } while ((iVar5 != 0) && (iVar9 = *piVar7, iVar9 != 0));
    if (iVar9 != 0) {
      if (1 < DAT_006675d0) {
        uVar4 = FUN_005dc790(param_3);
        uVar4 = FUN_005dc790(param_2,uVar4);
        FUN_005592e1(DAT_00667d54,s_qh_find_newvertex__found_v_d_for_00661630,
                     *(uint *)(iVar9 + 0x14) & 0xffffff,*(uint *)(param_1 + 0x14) & 0xffffff,uVar4);
      }
      goto LAB_005ff56a;
    }
  }
  DAT_00668188 = DAT_00668188 + 1;
  if (DAT_006675d0 != 0) {
    FUN_005592e1(DAT_00667d54,s_qh_find_newvertex__no_vertex_for_006615dc,
                 *(uint *)(param_1 + 0x14) & 0xffffff,DAT_00667dc8);
  }
LAB_005ff56a:
  FUN_005dc270(&DAT_00667e50);
  return iVar9;
}


