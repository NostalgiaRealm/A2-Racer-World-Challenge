
/* ==== FUN_005f1da0 @ 005f1da0 ==== 
 * signature: undefined FUN_005f1da0(void)
 * body: 005f1da0-005f21c4
 */

void FUN_005f1da0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  int local_4;
  
  uVar3 = DAT_006596e4;
  iVar7 = 1;
  local_14 = 0;
  local_4 = 1;
  if (param_1 != 0) {
    param_5 = FUN_005eb1f0(param_3,param_4,param_5,&local_c,&local_8);
    if (param_5 != 0) {
      iVar8 = *(int *)(param_5 + 4);
      iVar4 = FUN_005d0e40(param_5);
      if (0 < iVar4) {
        local_10 = 4;
        local_c = iVar4;
        do {
          iVar7 = local_14;
          if (iVar8 != 0) {
            iVar7 = local_14 + 1;
            bVar2 = false;
            iVar4 = 0;
            if (*(int *)(iVar8 + 0xc) != 0) {
              piVar6 = (int *)(*(int *)(iVar8 + 0xc) + 4);
              iVar8 = *piVar6;
              if (iVar8 != 0) {
                do {
                  piVar6 = piVar6 + 1;
                  if (*(uint *)(iVar8 + 0x48) == 0) {
                    bVar2 = true;
                  }
                  else if (*(uint *)(iVar8 + 0x48) < uVar3) {
                    iVar4 = iVar4 + 1;
                  }
                  iVar8 = *piVar6;
                } while (iVar8 != 0);
                if ((bVar2) && (iVar4 == 0)) {
                  *(undefined4 *)(local_10 + param_5) = 0;
                  iVar7 = local_14;
                }
              }
            }
          }
          local_14 = iVar7;
          iVar8 = *(int *)(local_10 + 4 + param_5);
          local_10 = local_10 + 4;
          local_c = local_c + -1;
        } while (local_c != 0);
        local_c = 0;
        iVar7 = local_4;
      }
    }
    if (param_2 == 7) {
      FUN_00553791(param_1,s__appearance___edge__face__OFF__d_00652b00,local_8,local_14);
      iVar8 = DAT_006590ec;
      while (iVar8 = iVar8 + -1, iVar8 != 0) {
        FUN_00553791(param_1,s__6_16g_0064efb8,0,0);
      }
      pcVar9 = s_0___infinity_not_used_00652ae4;
    }
    else {
      uVar5 = FUN_005d0e40(param_5);
      FUN_00553791(param_1,s__d__d__d_1_00652ad8,DAT_006590ec + -1,local_8,uVar5);
      iVar8 = DAT_006590ec;
      while (iVar8 = iVar8 + -1, iVar8 != 0) {
        FUN_00553791(param_1,s__6_16g_0064efb8,0x45a1cac1,0xc02433b6);
      }
      pcVar9 = &DAT_0062da7c;
    }
    FUN_00553791(param_1,pcVar9);
    for (; (param_3 != 0 && (*(int *)(param_3 + 0x30) != 0)); param_3 = *(int *)(param_3 + 0x30)) {
      iVar8 = iVar7;
      if ((*(uint *)(param_3 + 0x48) != 0) && (*(uint *)(param_3 + 0x48) < uVar3)) {
        if (param_2 == 7) {
          iVar8 = iVar7 + 1;
          FUN_00553791(param_1,s____d_f_d_00652acc,iVar7,*(undefined4 *)(param_3 + 0x4c));
        }
        FUN_005ed5b0(param_1,param_2,0,param_3);
      }
      iVar7 = iVar8;
    }
    if (param_4 != 0) {
      piVar6 = (int *)(param_4 + 4);
      iVar8 = *(int *)(param_4 + 4);
      while (iVar8 != 0) {
        piVar6 = piVar6 + 1;
        iVar4 = iVar7;
        if ((*(uint *)(iVar8 + 0x48) != 0) && (*(uint *)(iVar8 + 0x48) < uVar3)) {
          if (param_2 == 7) {
            iVar4 = iVar7 + 1;
            FUN_00553791(param_1,s____d_f_d_00652acc,iVar7,*(undefined4 *)(iVar8 + 0x4c));
          }
          FUN_005ed5b0(param_1,param_2,0,iVar8);
        }
        iVar7 = iVar4;
        iVar8 = *piVar6;
      }
    }
    if (param_5 != 0) {
      iVar7 = *(int *)(param_5 + 4);
      param_4 = 0;
      iVar8 = FUN_005d0e40(param_5);
      if (0 < iVar8) {
        do {
          iVar4 = 0;
          bVar2 = false;
          if (iVar7 != 0) {
            if (DAT_006590ec == 3) {
              FUN_005eb5a0(iVar7);
            }
            else if (3 < DAT_006590ec) {
              uVar5 = FUN_005d0e40(*(undefined4 *)(iVar7 + 0xc),4,FUN_005ea7e0);
              FUN_0060697e(*(int *)(iVar7 + 0xc) + 4,uVar5);
            }
            if (*(int *)(iVar7 + 0xc) != 0) {
              piVar6 = (int *)(*(int *)(iVar7 + 0xc) + 4);
              iVar1 = *piVar6;
              while (iVar1 != 0) {
                piVar6 = piVar6 + 1;
                if (*(uint *)(iVar1 + 0x48) == 0) {
                  bVar2 = true;
                }
                else if (*(uint *)(iVar1 + 0x48) < uVar3) {
                  iVar4 = iVar4 + 1;
                }
                iVar1 = *piVar6;
              }
            }
          }
          if (param_2 == 7) {
            if (iVar7 == 0) {
              FUN_00553791(param_1,s___p_d_is_coplanar_or_isolated_00652a9c,param_4);
            }
            else {
              FUN_00553791(param_1,&DAT_0062af4c,iVar4);
              if (*(int *)(iVar7 + 0xc) != 0) {
                piVar6 = (int *)(*(int *)(iVar7 + 0xc) + 4);
                iVar4 = *piVar6;
                while (iVar4 != 0) {
                  uVar10 = *(uint *)(iVar4 + 0x48);
                  piVar6 = piVar6 + 1;
                  if ((uVar10 != 0) && (uVar10 < uVar3)) {
                    FUN_00553791(param_1,&PTR_DAT_0062cdcc,uVar10);
                  }
                  iVar4 = *piVar6;
                }
              }
              FUN_00553791(param_1,s___p_d__v_d__00652abc,param_4,*(uint *)(iVar7 + 0x14) & 0xffffff
                          );
            }
          }
          else {
            if (bVar2) {
              iVar4 = iVar4 + 1;
            }
            FUN_00553791(param_1,&DAT_0062af4c,iVar4);
            if ((iVar7 != 0) && (*(int *)(iVar7 + 0xc) != 0)) {
              piVar6 = (int *)(*(int *)(iVar7 + 0xc) + 4);
              iVar7 = *piVar6;
              while (iVar7 != 0) {
                uVar10 = *(uint *)(iVar7 + 0x48);
                piVar6 = piVar6 + 1;
                if (uVar10 == 0) {
                  if (bVar2) {
                    bVar2 = false;
                    uVar10 = 0;
LAB_005f215c:
                    FUN_00553791(param_1,&PTR_DAT_0062cdcc,uVar10);
                  }
                }
                else if (uVar10 < uVar3) goto LAB_005f215c;
                iVar7 = *piVar6;
              }
            }
            FUN_00553791(param_1,&DAT_0062da7c);
          }
          iVar7 = *(int *)(param_5 + 8 + param_4 * 4);
          param_4 = param_4 + 1;
        } while (param_4 < iVar8);
      }
    }
    if (param_2 == 7) {
      FUN_00553791(param_1,&DAT_0065111c);
    }
    FUN_005d0f70(&param_5);
  }
  return;
}


