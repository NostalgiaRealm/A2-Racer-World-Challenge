
/* ==== FUN_005efde0 @ 005efde0 ==== 
 * signature: undefined FUN_005efde0(void)
 * body: 005efde0-005f0298
 */

void FUN_005efde0(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int local_8;
  
  local_8 = 0;
  if (param_1 != 0) {
    if (((*(uint *)(param_2 + 0x50) & 0x400) != 0) && (DAT_00659740 != 0)) {
      FUN_00553791(param_1,s___ridges__ids_may_be_garbage___00651774);
      if (*(int *)(param_2 + 0x38) != 0) {
        piVar3 = (int *)(*(int *)(param_2 + 0x38) + 4);
        iVar5 = *piVar3;
        while (iVar5 != 0) {
          piVar3 = piVar3 + 1;
          FUN_00553791(param_1,&DAT_0065176c,*(uint *)(iVar5 + 0xc) & 0xffffff);
          iVar5 = *piVar3;
        }
      }
      FUN_00553791(param_1,&DAT_0062da7c);
      return;
    }
    FUN_00553791(param_1,s___ridges__0065175c);
    if (*(int *)(param_2 + 0x38) != 0) {
      piVar3 = (int *)(*(int *)(param_2 + 0x38) + 4);
      iVar5 = *piVar3;
      while (iVar5 != 0) {
        piVar3 = piVar3 + 1;
        *(uint *)(iVar5 + 0xc) = *(uint *)(iVar5 + 0xc) & 0xfeffffff;
        iVar5 = *piVar3;
      }
    }
    if (DAT_006590ec == 3) {
      for (piVar3 = *(int **)(*(int *)(param_2 + 0x38) + 4);
          (piVar3 != (int *)0x0 && ((*(byte *)((int)piVar3 + 0xf) & 1) == 0));
          piVar3 = (int *)FUN_005d6cc0(piVar3,param_2,0)) {
        uVar1 = piVar3[3];
        piVar3[3] = uVar1 | 0x1000000;
        FUN_00553791(param_1,s___r_d_00651750,uVar1 & 0xffffff);
        if ((piVar3[3] & 0x2000000U) != 0) {
          FUN_00553791(param_1,s_tested_00651668);
        }
        if ((piVar3[3] & 0x4000000U) != 0) {
          FUN_00553791(param_1,s_nonconvex_00651744);
        }
        FUN_00553791(param_1,&DAT_0062da7c);
        iVar5 = *piVar3;
        FUN_00606ec1(s_vertices__0065172c,param_1);
        if (iVar5 != 0) {
          piVar7 = (int *)(iVar5 + 4);
          iVar5 = *(int *)(iVar5 + 4);
          while (iVar5 != 0) {
            piVar7 = piVar7 + 1;
            uVar2 = FUN_005d2ec0(*(undefined4 *)(iVar5 + 8),*(uint *)(iVar5 + 0x14) & 0xffffff);
            FUN_00553791(param_1,s_p_d__v_d__006513b4,uVar2);
            iVar5 = *piVar7;
          }
        }
        FUN_00553791(param_1,&DAT_0062da7c);
        if ((piVar3[1] != 0) && (piVar3[2] != 0)) {
          FUN_00553791(param_1,s_between_f_d_and_f_d_0065170c,*(undefined4 *)(piVar3[1] + 0x4c),
                       *(undefined4 *)(piVar3[2] + 0x4c));
        }
        local_8 = local_8 + 1;
      }
    }
    else if (*(int *)(param_2 + 0x3c) != 0) {
      piVar3 = (int *)(*(int *)(param_2 + 0x3c) + 4);
      iVar5 = *piVar3;
      while (iVar5 != 0) {
        iVar4 = *(int *)(param_2 + 0x38);
        piVar3 = piVar3 + 1;
        if (iVar4 != 0) {
          puVar6 = (undefined4 *)(iVar4 + 4);
          piVar7 = *(int **)(iVar4 + 4);
          while (piVar7 != (int *)0x0) {
            iVar4 = piVar7[1];
            puVar6 = puVar6 + 1;
            if (iVar4 == param_2) {
              iVar4 = piVar7[2];
            }
            if (iVar4 == iVar5) {
              uVar1 = piVar7[3];
              piVar7[3] = uVar1 | 0x1000000;
              FUN_00553791(param_1,s___r_d_00651750,uVar1 & 0xffffff);
              if ((piVar7[3] & 0x2000000U) != 0) {
                FUN_00553791(param_1,s_tested_00651668);
              }
              if ((piVar7[3] & 0x4000000U) != 0) {
                FUN_00553791(param_1,s_nonconvex_00651744);
              }
              FUN_00553791(param_1,&DAT_0062da7c);
              iVar4 = *piVar7;
              FUN_00606ec1(s_vertices__0065172c,param_1);
              if (iVar4 != 0) {
                piVar8 = (int *)(iVar4 + 4);
                iVar4 = *(int *)(iVar4 + 4);
                while (iVar4 != 0) {
                  piVar8 = piVar8 + 1;
                  uVar2 = FUN_005d2ec0(*(undefined4 *)(iVar4 + 8),*(uint *)(iVar4 + 0x14) & 0xffffff
                                      );
                  FUN_00553791(param_1,s_p_d__v_d__006513b4,uVar2);
                  iVar4 = *piVar8;
                }
              }
              FUN_00553791(param_1,&DAT_0062da7c);
              if ((piVar7[1] != 0) && (piVar7[2] != 0)) {
                FUN_00553791(param_1,s_between_f_d_and_f_d_0065170c,
                             *(undefined4 *)(piVar7[1] + 0x4c),*(undefined4 *)(piVar7[2] + 0x4c));
              }
              local_8 = local_8 + 1;
            }
            piVar7 = (int *)*puVar6;
          }
        }
        iVar5 = *piVar3;
      }
    }
    iVar5 = FUN_005d0e40(*(undefined4 *)(param_2 + 0x38));
    if (local_8 != iVar5) {
      FUN_00553791(param_1,s___all_ridges__006516f8);
      if (*(int *)(param_2 + 0x38) != 0) {
        piVar3 = (int *)(*(int *)(param_2 + 0x38) + 4);
        iVar5 = *piVar3;
        while (iVar5 != 0) {
          piVar3 = piVar3 + 1;
          FUN_00553791(param_1,&DAT_0065176c,*(uint *)(iVar5 + 0xc) & 0xffffff);
          iVar5 = *piVar3;
        }
      }
      FUN_00553791(param_1,&DAT_0062da7c);
    }
    iVar5 = *(int *)(param_2 + 0x38);
    if (iVar5 != 0) {
      puVar6 = (undefined4 *)(iVar5 + 4);
      piVar3 = *(int **)(iVar5 + 4);
      while (piVar3 != (int *)0x0) {
        puVar6 = puVar6 + 1;
        if ((*(byte *)((int)piVar3 + 0xf) & 1) == 0) {
          FUN_00553791(param_1,s___r_d_00651750,piVar3[3] & 0xffffff);
          if ((piVar3[3] & 0x2000000U) != 0) {
            FUN_00553791(param_1,s_tested_00651668);
          }
          if ((piVar3[3] & 0x4000000U) != 0) {
            FUN_00553791(param_1,s_nonconvex_00651744);
          }
          FUN_00553791(param_1,&DAT_0062da7c);
          iVar5 = *piVar3;
          FUN_00606ec1(s_vertices__0065172c,param_1);
          if (iVar5 != 0) {
            piVar7 = (int *)(iVar5 + 4);
            iVar5 = *(int *)(iVar5 + 4);
            while (iVar5 != 0) {
              piVar7 = piVar7 + 1;
              uVar2 = FUN_005d2ec0(*(undefined4 *)(iVar5 + 8),*(uint *)(iVar5 + 0x14) & 0xffffff);
              FUN_00553791(param_1,s_p_d__v_d__006513b4,uVar2);
              iVar5 = *piVar7;
            }
          }
          FUN_00553791(param_1,&DAT_0062da7c);
          if ((piVar3[1] != 0) && (piVar3[2] != 0)) {
            FUN_00553791(param_1,s_between_f_d_and_f_d_0065170c,*(undefined4 *)(piVar3[1] + 0x4c),
                         *(undefined4 *)(piVar3[2] + 0x4c));
          }
        }
        piVar3 = (int *)*puVar6;
      }
    }
  }
  return;
}


