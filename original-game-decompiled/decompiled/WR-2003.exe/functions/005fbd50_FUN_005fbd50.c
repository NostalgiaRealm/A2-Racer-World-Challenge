
/* ==== FUN_005fbd50 @ 005fbd50 ==== 
 * signature: undefined FUN_005fbd50(void)
 * body: 005fbd50-005fc200
 */

void FUN_005fbd50(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int local_8;
  
  local_8 = 0;
  if (param_1 != 0) {
    if (((*(uint *)(param_2 + 0x50) & 0x400) != 0) && (DAT_00667df8 != 0)) {
      FUN_005592e1(param_1,s___ridges__ids_may_be_garbage___0065fcb4);
      if (*(int *)(param_2 + 0x38) != 0) {
        piVar7 = (int *)(*(int *)(param_2 + 0x38) + 4);
        iVar8 = *piVar7;
        while (iVar8 != 0) {
          piVar7 = piVar7 + 1;
          FUN_005592e1(param_1,&DAT_0065fcac,*(uint *)(iVar8 + 0xc) & 0xffffff);
          iVar8 = *piVar7;
        }
      }
      FUN_005592e1(param_1,&DAT_0063bb6c);
      return;
    }
    FUN_005592e1(param_1,s___ridges__0065fc9c);
    if (*(int *)(param_2 + 0x38) != 0) {
      piVar7 = (int *)(*(int *)(param_2 + 0x38) + 4);
      iVar8 = *piVar7;
      while (iVar8 != 0) {
        piVar7 = piVar7 + 1;
        *(uint *)(iVar8 + 0xc) = *(uint *)(iVar8 + 0xc) & 0xfeffffff;
        iVar8 = *piVar7;
      }
    }
    if (DAT_006677a4 == 3) {
      for (piVar7 = *(int **)(*(int *)(param_2 + 0x38) + 4);
          (piVar7 != (int *)0x0 && (uVar1 = piVar7[3], (uVar1 & 0x1000000) == 0));
          piVar7 = (int *)FUN_005e2680(piVar7,param_2,0)) {
        piVar7[3] = uVar1 | 0x1000000;
        FUN_005592e1(param_1,s___r_d_0065fc90,uVar1 & 0xffffff);
        if ((piVar7[3] & 0x2000000U) != 0) {
          FUN_005592e1(param_1,s_tested_0065fba8);
        }
        if ((piVar7[3] & 0x4000000U) != 0) {
          FUN_005592e1(param_1,s_nonconvex_0065fc84);
        }
        FUN_005592e1(param_1,&DAT_0063bb6c);
        iVar8 = *piVar7;
        FUN_00613611(s_vertices__0065fc6c,param_1);
        if (iVar8 != 0) {
          iVar2 = *(int *)(iVar8 + 4);
          piVar3 = (int *)(iVar8 + 8);
          while (iVar2 != 0) {
            uVar6 = FUN_005de850(*(undefined4 *)(iVar2 + 8),*(uint *)(iVar2 + 0x14) & 0xffffff);
            FUN_005592e1(param_1,s_p_d__v_d__0065f928,uVar6);
            iVar2 = *piVar3;
            piVar3 = piVar3 + 1;
          }
        }
        FUN_005592e1(param_1,&DAT_0063bb6c);
        if ((piVar7[1] != 0) && (piVar7[2] != 0)) {
          FUN_005592e1(param_1,s_between_f_d_and_f_d_0065fc4c,*(undefined4 *)(piVar7[1] + 0x4c),
                       *(undefined4 *)(piVar7[2] + 0x4c));
        }
        local_8 = local_8 + 1;
      }
    }
    else {
      iVar8 = *(int *)(param_2 + 0x3c);
      if (iVar8 != 0) {
        iVar2 = *(int *)(iVar8 + 4);
        piVar7 = (int *)(iVar8 + 8);
        while (iVar2 != 0) {
          iVar8 = *(int *)(param_2 + 0x38);
          if (iVar8 != 0) {
            puVar9 = (undefined4 *)(iVar8 + 4);
            piVar3 = *(int **)(iVar8 + 4);
            while (piVar3 != (int *)0x0) {
              puVar9 = puVar9 + 1;
              iVar8 = piVar3[1];
              if (iVar8 == param_2) {
                iVar8 = piVar3[2];
              }
              if (iVar8 == iVar2) {
                uVar1 = piVar3[3];
                piVar3[3] = uVar1 | 0x1000000;
                FUN_005592e1(param_1,s___r_d_0065fc90,uVar1 & 0xffffff);
                if ((piVar3[3] & 0x2000000U) != 0) {
                  FUN_005592e1(param_1,s_tested_0065fba8);
                }
                if ((piVar3[3] & 0x4000000U) != 0) {
                  FUN_005592e1(param_1,s_nonconvex_0065fc84);
                }
                FUN_005592e1(param_1,&DAT_0063bb6c);
                iVar8 = *piVar3;
                FUN_00613611(s_vertices__0065fc6c,param_1);
                if (iVar8 != 0) {
                  iVar4 = *(int *)(iVar8 + 4);
                  piVar5 = (int *)(iVar8 + 8);
                  while (iVar4 != 0) {
                    uVar6 = FUN_005de850(*(undefined4 *)(iVar4 + 8),
                                         *(uint *)(iVar4 + 0x14) & 0xffffff);
                    FUN_005592e1(param_1,s_p_d__v_d__0065f928,uVar6);
                    iVar4 = *piVar5;
                    piVar5 = piVar5 + 1;
                  }
                }
                FUN_005592e1(param_1,&DAT_0063bb6c);
                if ((piVar3[1] != 0) && (piVar3[2] != 0)) {
                  FUN_005592e1(param_1,s_between_f_d_and_f_d_0065fc4c,
                               *(undefined4 *)(piVar3[1] + 0x4c),*(undefined4 *)(piVar3[2] + 0x4c));
                }
                local_8 = local_8 + 1;
              }
              piVar3 = (int *)*puVar9;
            }
          }
          iVar2 = *piVar7;
          piVar7 = piVar7 + 1;
        }
      }
    }
    iVar8 = FUN_005dc790(*(undefined4 *)(param_2 + 0x38));
    if (local_8 != iVar8) {
      FUN_005592e1(param_1,s___all_ridges__0065fc38);
      if (*(int *)(param_2 + 0x38) != 0) {
        piVar7 = (int *)(*(int *)(param_2 + 0x38) + 4);
        iVar8 = *piVar7;
        while (iVar8 != 0) {
          piVar7 = piVar7 + 1;
          FUN_005592e1(param_1,&DAT_0065fcac,*(uint *)(iVar8 + 0xc) & 0xffffff);
          iVar8 = *piVar7;
        }
      }
      FUN_005592e1(param_1,&DAT_0063bb6c);
    }
    iVar8 = *(int *)(param_2 + 0x38);
    if (iVar8 != 0) {
      puVar9 = (undefined4 *)(iVar8 + 4);
      piVar7 = *(int **)(iVar8 + 4);
      while (piVar7 != (int *)0x0) {
        puVar9 = puVar9 + 1;
        if ((piVar7[3] & 0x1000000U) == 0) {
          FUN_005592e1(param_1,s___r_d_0065fc90,piVar7[3] & 0xffffff);
          if ((piVar7[3] & 0x2000000U) != 0) {
            FUN_005592e1(param_1,s_tested_0065fba8);
          }
          if ((piVar7[3] & 0x4000000U) != 0) {
            FUN_005592e1(param_1,s_nonconvex_0065fc84);
          }
          FUN_005592e1(param_1,&DAT_0063bb6c);
          iVar8 = *piVar7;
          FUN_00613611(s_vertices__0065fc6c,param_1);
          if (iVar8 != 0) {
            iVar2 = *(int *)(iVar8 + 4);
            piVar3 = (int *)(iVar8 + 8);
            while (iVar2 != 0) {
              uVar6 = FUN_005de850(*(undefined4 *)(iVar2 + 8),*(uint *)(iVar2 + 0x14) & 0xffffff);
              FUN_005592e1(param_1,s_p_d__v_d__0065f928,uVar6);
              iVar2 = *piVar3;
              piVar3 = piVar3 + 1;
            }
          }
          FUN_005592e1(param_1,&DAT_0063bb6c);
          if ((piVar7[1] != 0) && (piVar7[2] != 0)) {
            FUN_005592e1(param_1,s_between_f_d_and_f_d_0065fc4c,*(undefined4 *)(piVar7[1] + 0x4c),
                         *(undefined4 *)(piVar7[2] + 0x4c));
          }
        }
        piVar7 = (int *)*puVar9;
      }
    }
  }
  return;
}


