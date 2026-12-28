
/* ==== FUN_005fdd70 @ 005fdd70 ==== 
 * signature: undefined FUN_005fdd70(void)
 * body: 005fdd70-005fe1ab
 */

void FUN_005fdd70(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  undefined1 local_4 [4];
  
  iVar3 = param_1;
  uVar2 = DAT_00667d9c;
  local_14 = 0;
  local_10 = 1;
  if (param_1 != 0) {
    param_5 = FUN_005f6f60(param_3,param_4,param_5,local_4,&local_8);
    if (param_5 != 0) {
      iVar5 = *(int *)(param_5 + 4);
      local_c = FUN_005dc790(param_5);
      if (0 < local_c) {
        iVar7 = 4;
        do {
          iVar8 = local_14;
          if (iVar5 != 0) {
            iVar8 = local_14 + 1;
            bVar1 = false;
            iVar9 = 0;
            if (*(int *)(iVar5 + 0xc) != 0) {
              piVar6 = (int *)(*(int *)(iVar5 + 0xc) + 4);
              iVar5 = *piVar6;
              if (iVar5 != 0) {
                do {
                  piVar6 = piVar6 + 1;
                  if (*(uint *)(iVar5 + 0x48) == 0) {
                    bVar1 = true;
                  }
                  else if (*(uint *)(iVar5 + 0x48) < uVar2) {
                    iVar9 = iVar9 + 1;
                  }
                  iVar5 = *piVar6;
                } while (iVar5 != 0);
                if ((bVar1) && (iVar9 == 0)) {
                  *(undefined4 *)(param_5 + iVar7) = 0;
                  iVar8 = local_14;
                }
              }
            }
          }
          local_14 = iVar8;
          iVar5 = *(int *)(param_5 + 4 + iVar7);
          iVar7 = iVar7 + 4;
          local_c = local_c + -1;
        } while (local_c != 0);
      }
    }
    if (param_2 == 7) {
      FUN_005592e1(param_1,s__appearance___edge__face__OFF__d_0066102c,local_8,local_14);
      iVar5 = DAT_006677a4;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        FUN_005592e1(param_1,s__6_16g_0065d570,0,0);
      }
      pcVar10 = s_0___infinity_not_used_00660ffc;
    }
    else {
      uVar4 = FUN_005dc790(param_5);
      FUN_005592e1(param_1,s__d__d__d_1_00661020,DAT_006677a4 + -1,local_8,uVar4);
      iVar5 = DAT_006677a4;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        FUN_005592e1(param_1,s__6_16g_0065d570,0x45a1cac1,0xc02433b6);
      }
      pcVar10 = &DAT_0063bb6c;
    }
    FUN_005592e1(param_1,pcVar10);
    for (; (param_3 != 0 && (*(int *)(param_3 + 0x30) != 0)); param_3 = *(int *)(param_3 + 0x30)) {
      if ((*(uint *)(param_3 + 0x48) != 0) && (*(uint *)(param_3 + 0x48) < uVar2)) {
        if (param_2 == 7) {
          FUN_005592e1(param_1,s____d_f_d_00661014,local_10,*(undefined4 *)(param_3 + 0x4c));
          local_10 = local_10 + 1;
        }
        FUN_005f9380(param_1,param_2,0,param_3);
      }
    }
    if (param_4 != 0) {
      iVar5 = *(int *)(param_4 + 4);
      piVar6 = (int *)(param_4 + 8);
      while (iVar5 != 0) {
        if ((*(uint *)(iVar5 + 0x48) != 0) && (*(uint *)(iVar5 + 0x48) < uVar2)) {
          if (param_2 == 7) {
            FUN_005592e1(param_1,s____d_f_d_00661014,local_10,*(undefined4 *)(iVar5 + 0x4c));
            local_10 = local_10 + 1;
          }
          FUN_005f9380(param_1,param_2,0,iVar5);
        }
        iVar5 = *piVar6;
        piVar6 = piVar6 + 1;
      }
    }
    if (param_5 != 0) {
      iVar5 = *(int *)(param_5 + 4);
      param_1 = 0;
      iVar7 = FUN_005dc790(param_5);
      if (0 < iVar7) {
        param_3 = 4;
        do {
          iVar8 = 0;
          bVar1 = false;
          if (iVar5 != 0) {
            if (DAT_006677a4 == 3) {
              FUN_005f7320(iVar5);
            }
            else if (3 < DAT_006677a4) {
              uVar4 = FUN_005dc790(*(undefined4 *)(iVar5 + 0xc),4,FUN_005f6550);
              FUN_0061300e(*(int *)(iVar5 + 0xc) + 4,uVar4);
            }
            if (*(int *)(iVar5 + 0xc) != 0) {
              piVar6 = (int *)(*(int *)(iVar5 + 0xc) + 4);
              iVar9 = *piVar6;
              while (iVar9 != 0) {
                piVar6 = piVar6 + 1;
                if (*(uint *)(iVar9 + 0x48) == 0) {
                  bVar1 = true;
                }
                else if (*(uint *)(iVar9 + 0x48) < uVar2) {
                  iVar8 = iVar8 + 1;
                }
                iVar9 = *piVar6;
              }
            }
          }
          if (param_2 == 7) {
            if (iVar5 == 0) {
              FUN_005592e1(iVar3,s___p_d_is_coplanar_or_isolated_00660fcc,param_1);
            }
            else {
              FUN_005592e1(iVar3,&DAT_00638f4c,iVar8);
              iVar8 = *(int *)(iVar5 + 0xc);
              if (iVar8 != 0) {
                iVar9 = *(int *)(iVar8 + 4);
                piVar6 = (int *)(iVar8 + 8);
                while (iVar9 != 0) {
                  uVar11 = *(uint *)(iVar9 + 0x48);
                  if ((uVar11 != 0) && (uVar11 < uVar2)) {
                    FUN_005592e1(iVar3,&PTR_s_CORONA_0063ae98,uVar11);
                  }
                  iVar9 = *piVar6;
                  piVar6 = piVar6 + 1;
                }
              }
              FUN_005592e1(iVar3,s___p_d__v_d__00660fec,param_1,*(uint *)(iVar5 + 0x14) & 0xffffff);
            }
          }
          else {
            if (bVar1) {
              iVar8 = iVar8 + 1;
            }
            FUN_005592e1(iVar3,&DAT_00638f4c,iVar8);
            if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0xc), iVar5 != 0)) {
              iVar8 = *(int *)(iVar5 + 4);
              piVar6 = (int *)(iVar5 + 8);
              while (iVar8 != 0) {
                uVar11 = *(uint *)(iVar8 + 0x48);
                if (uVar11 == 0) {
                  if (bVar1) {
                    bVar1 = false;
                    uVar11 = 0;
LAB_005fe135:
                    FUN_005592e1(iVar3,&PTR_s_CORONA_0063ae98,uVar11);
                  }
                }
                else if (uVar11 < uVar2) goto LAB_005fe135;
                iVar8 = *piVar6;
                piVar6 = piVar6 + 1;
              }
            }
            FUN_005592e1(iVar3,&DAT_0063bb6c);
          }
          iVar5 = *(int *)(param_3 + 4 + param_5);
          param_3 = param_3 + 4;
          param_1 = param_1 + 1;
        } while (param_1 < iVar7);
      }
    }
    if (param_2 == 7) {
      FUN_005592e1(iVar3,&DAT_0065f658);
    }
    FUN_005dc8c0(&param_5);
  }
  return;
}


