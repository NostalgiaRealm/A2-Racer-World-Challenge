
/* ==== FUN_005ea9b0 @ 005ea9b0 ==== 
 * signature: undefined FUN_005ea9b0(void)
 * body: 005ea9b0-005eac5e
 */

int FUN_005ea9b0(undefined4 param_1,code *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int local_10;
  int local_c;
  int *local_8;
  int *local_4;
  
  uVar4 = DAT_006596e4;
  iVar7 = 0;
  DAT_00659784 = DAT_00659784 + 1;
  local_10 = 0;
  *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 0x1000000;
  piVar6 = DAT_006596d8;
  if (param_4 != 0) {
    while ((piVar6 != (int *)0x0 && ((int *)*piVar6 != (int *)0x0))) {
      piVar6[5] = piVar6[5] & 0xfeffffff;
      piVar6 = (int *)*piVar6;
    }
  }
  if (*(int *)(param_3 + 0xc) != 0) {
    piVar6 = (int *)(*(int *)(param_3 + 0xc) + 4);
    iVar1 = *piVar6;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      if (*(uint *)(iVar1 + 0x48) < uVar4) {
        *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x2000;
      }
      iVar1 = *piVar6;
    }
  }
  if (*(int *)(param_3 + 0xc) != 0) {
    local_4 = (int *)(*(int *)(param_3 + 0xc) + 4);
    iVar1 = *local_4;
    while (iVar1 != 0) {
      local_4 = local_4 + 1;
      if (((*(uint *)(iVar1 + 0x50) & 0x2000) != 0) && (iVar1 = *(int *)(iVar1 + 0x34), iVar1 != 0))
      {
        local_8 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          local_8 = local_8 + 1;
          if ((*(int *)(iVar1 + 0x10) != DAT_00659784) && ((*(byte *)(iVar1 + 0x17) & 1) == 0)) {
            *(int *)(iVar1 + 0x10) = DAT_00659784;
            iVar7 = 0;
            uVar8 = 1;
            bVar3 = true;
            if (*(int *)(iVar1 + 0xc) != 0) {
              piVar6 = (int *)(*(int *)(iVar1 + 0xc) + 4);
              iVar2 = *piVar6;
              while (iVar2 != 0) {
                piVar6 = piVar6 + 1;
                if ((*(byte *)(iVar2 + 0x51) & 0x20) != 0) {
                  if (*(int *)(iVar2 + 0x48) == 0) {
                    if (bVar3) {
                      iVar7 = iVar7 + 1;
                      bVar3 = false;
                    }
                  }
                  else {
                    iVar7 = iVar7 + 1;
                  }
                }
                iVar2 = *piVar6;
              }
            }
            if (DAT_006590ec + -1 <= iVar7) {
              if (bVar3) {
                if (param_5 != 2) {
                  uVar8 = 0;
LAB_005eaafa:
                  local_10 = local_10 + 1;
                  if (3 < DAT_00658f18) {
                    uVar5 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8));
                    uVar5 = FUN_005d2ec0(*(undefined4 *)(param_3 + 8),uVar5);
                    FUN_00553791(DAT_0065969c,s_qh_eachvoronoi__Voronoi_ridge_of_00650780,iVar7,
                                 uVar5);
                  }
                  if (param_2 != (code *)0x0) {
                    if ((param_6 == 0) || (DAT_006590ec != 4)) {
                      param_4 = FUN_005d0ea0(DAT_006596ac);
                      bVar3 = true;
                      if (*(int *)(iVar1 + 0xc) != 0) {
                        piVar6 = (int *)(*(int *)(iVar1 + 0xc) + 4);
                        iVar7 = *piVar6;
                        while (iVar7 != 0) {
                          piVar6 = piVar6 + 1;
                          if ((*(uint *)(iVar7 + 0x50) & 0x2000) != 0) {
                            if (*(int *)(iVar7 + 0x48) == 0) {
                              if (!bVar3) goto LAB_005eabbe;
                              bVar3 = false;
                            }
                            FUN_005d02c0(&param_4,iVar7);
                          }
LAB_005eabbe:
                          iVar7 = *piVar6;
                        }
                      }
                      uVar5 = FUN_005d0e40(param_4,4,FUN_005ea7e0);
                      FUN_0060697e(param_4 + 4,uVar5);
                      local_c = param_4;
                    }
                    else {
                      local_c = FUN_005ea810(param_3,iVar1);
                    }
                    (*param_2)(param_1,param_3,iVar1,local_c,uVar8);
                    FUN_005d0f70(&local_c);
                  }
                }
              }
              else if (param_5 != 1) goto LAB_005eaafa;
            }
          }
          iVar7 = local_10;
          iVar1 = *local_8;
        }
      }
      iVar1 = *local_4;
    }
  }
  if (*(int *)(param_3 + 0xc) != 0) {
    piVar6 = (int *)(*(int *)(param_3 + 0xc) + 4);
    iVar1 = *piVar6;
    while (iVar1 != 0) {
      piVar6 = piVar6 + 1;
      *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0xffffdfff;
      iVar1 = *piVar6;
    }
  }
  return iVar7;
}


