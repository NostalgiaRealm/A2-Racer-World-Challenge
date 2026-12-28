
/* ==== FUN_005f6720 @ 005f6720 ==== 
 * signature: undefined FUN_005f6720(void)
 * body: 005f6720-005f69ed
 */

int FUN_005f6720(undefined4 param_1,code *param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int local_10;
  int local_c;
  int *local_8;
  int *local_4;
  
  uVar4 = DAT_00667d9c;
  iVar7 = 0;
  DAT_00667e3c = DAT_00667e3c + 1;
  local_10 = 0;
  *(uint *)(param_3 + 0x14) = *(uint *)(param_3 + 0x14) | 0x1000000;
  piVar9 = DAT_00667d90;
  if (param_4 != 0) {
    for (; (piVar9 != (int *)0x0 && (*piVar9 != 0)); piVar9 = (int *)*piVar9) {
      piVar9[5] = piVar9[5] & 0xfeffffff;
    }
  }
  if (*(int *)(param_3 + 0xc) != 0) {
    piVar9 = (int *)(*(int *)(param_3 + 0xc) + 4);
    iVar1 = *piVar9;
    while (iVar1 != 0) {
      piVar9 = piVar9 + 1;
      if (*(uint *)(iVar1 + 0x48) < uVar4) {
        *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x2000;
      }
      iVar1 = *piVar9;
    }
  }
  iVar1 = *(int *)(param_3 + 0xc);
  if (iVar1 != 0) {
    iVar2 = *(int *)(iVar1 + 4);
    local_4 = (int *)(iVar1 + 8);
    while (iVar2 != 0) {
      if (((*(uint *)(iVar2 + 0x50) & 0x2000) != 0) && (iVar1 = *(int *)(iVar2 + 0x34), iVar1 != 0))
      {
        iVar2 = *(int *)(iVar1 + 4);
        piVar9 = (int *)(iVar1 + 8);
        while (iVar2 != 0) {
          if ((*(int *)(iVar2 + 0x10) != DAT_00667e3c) &&
             ((*(uint *)(iVar2 + 0x14) & 0x1000000) == 0)) {
            *(int *)(iVar2 + 0x10) = DAT_00667e3c;
            iVar7 = 0;
            uVar8 = 1;
            bVar3 = true;
            if (*(int *)(iVar2 + 0xc) != 0) {
              piVar6 = (int *)(*(int *)(iVar2 + 0xc) + 4);
              iVar1 = *piVar6;
              while (iVar1 != 0) {
                piVar6 = piVar6 + 1;
                if ((*(byte *)(iVar1 + 0x51) & 0x20) != 0) {
                  if (*(int *)(iVar1 + 0x48) == 0) {
                    if (bVar3) {
                      iVar7 = iVar7 + 1;
                      bVar3 = false;
                    }
                  }
                  else {
                    iVar7 = iVar7 + 1;
                  }
                }
                iVar1 = *piVar6;
              }
            }
            if (DAT_006677a4 + -1 <= iVar7) {
              if (bVar3) {
                if (param_5 != 2) {
                  uVar8 = 0;
LAB_005f686b:
                  local_10 = local_10 + 1;
                  local_8 = piVar9;
                  if (3 < DAT_006675d0) {
                    uVar5 = FUN_005de850(*(undefined4 *)(iVar2 + 8));
                    uVar5 = FUN_005de850(*(undefined4 *)(param_3 + 8),uVar5);
                    FUN_005592e1(DAT_00667d54,s_qh_eachvoronoi__Voronoi_ridge_of_0065ecd8,iVar7,
                                 uVar5);
                  }
                  if (param_2 != (code *)0x0) {
                    if ((param_6 == 0) || (DAT_006677a4 != 4)) {
                      param_4 = FUN_005dc7f0(DAT_00667d64);
                      iVar7 = *(int *)(iVar2 + 0xc);
                      bVar3 = true;
                      if (iVar7 != 0) {
                        iVar1 = *(int *)(iVar7 + 4);
                        piVar9 = (int *)(iVar7 + 8);
                        while (iVar1 != 0) {
                          if ((*(uint *)(iVar1 + 0x50) & 0x2000) != 0) {
                            if (*(int *)(iVar1 + 0x48) == 0) {
                              if (!bVar3) goto LAB_005f693a;
                              bVar3 = false;
                            }
                            FUN_005dbc20(&param_4,iVar1);
                          }
LAB_005f693a:
                          iVar1 = *piVar9;
                          piVar9 = piVar9 + 1;
                        }
                      }
                      uVar5 = FUN_005dc790(param_4,4,FUN_005f6550);
                      FUN_0061300e(param_4 + 4,uVar5);
                      local_c = param_4;
                      piVar9 = local_8;
                    }
                    else {
                      local_c = FUN_005f6580(param_3,iVar2);
                    }
                    (*param_2)(param_1,param_3,iVar2,local_c,uVar8);
                    FUN_005dc8c0(&local_c);
                  }
                }
              }
              else if (param_5 != 1) goto LAB_005f686b;
            }
          }
          iVar2 = *piVar9;
          piVar9 = piVar9 + 1;
          iVar7 = local_10;
        }
      }
      iVar2 = *local_4;
      local_4 = local_4 + 1;
    }
  }
  if (*(int *)(param_3 + 0xc) != 0) {
    piVar9 = (int *)(*(int *)(param_3 + 0xc) + 4);
    iVar1 = *piVar9;
    while (iVar1 != 0) {
      piVar9 = piVar9 + 1;
      *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0xffffdfff;
      iVar1 = *piVar9;
    }
  }
  return iVar7;
}


