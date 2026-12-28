
/* ==== FUN_005f7df0 @ 005f7df0 ==== 
 * signature: undefined FUN_005f7df0(void)
 * body: 005f7df0-005f930c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f7df0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  char *pcVar15;
  int local_ac;
  int local_a8;
  int local_a4;
  int *local_a0;
  undefined4 uStack_9c;
  int local_98;
  int iStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44 [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c [2];
  
  if (param_1 == 0) {
    return;
  }
  DAT_00667e20 = 0;
  FUN_005f5c90(param_3,param_4,param_5,&local_a8,&local_4c,&local_54,&local_48,local_c);
  switch(param_2) {
  case 0:
    goto switchD_005f7e56_caseD_0;
  case 1:
  case 8:
  case 10:
  case 0xf:
  case 0x19:
    goto LAB_005f7e62;
  case 3:
    goto LAB_005f7e62;
  case 4:
    if (DAT_00667dc4 == 0) {
      FUN_005e04e0(2);
    }
    FUN_005592e1(param_1,s__d__d_0065f524,DAT_006677a4,local_a8);
    return;
  case 5:
  case 6:
    if (param_3 == 0) {
      return;
    }
    local_a0 = (int *)FUN_005f6ab0(param_3,param_4,param_5);
    FUN_00613611(s_Vertices_and_facets__0065f50c,param_1);
    if (local_a0 != (int *)0x0) {
      iVar8 = local_a0[1];
      piVar10 = local_a0 + 2;
      while (iVar8 != 0) {
        FUN_005fd980();
        iVar8 = *piVar10;
        piVar10 = piVar10 + 1;
      }
    }
    FUN_005dc8c0(&local_a0);
    return;
  case 7:
    if ((DAT_006677a4 < 5) && ((DAT_00667780 == 0 || (DAT_006677a4 < 4)))) {
      if (DAT_006677a4 == 2) {
        if ((DAT_006676e0 != 0) || (DAT_006675ac != 0)) {
          FUN_00424060(s_qhull_warning__output_for_ridges_0065f4c0);
          goto LAB_005f7f5b;
        }
LAB_005f7f8f:
        if (DAT_0066764c != 4) goto LAB_005f7fd5;
LAB_005f7f97:
        if ((DAT_006676e4 != 0) &&
           (FUN_00424060(s_qhull_warning__output_for_vertic_0065f430), DAT_0066764c != 4))
        goto LAB_005f7fd5;
        if ((DAT_006675ac != 0) && (DAT_00667660 != 0)) {
          FUN_00424060(s_qhull_warning___Gnh__generates_n_0065f3fc);
          goto LAB_005f7fd5;
        }
      }
      else {
LAB_005f7f5b:
        if (DAT_006677a4 != 4) goto LAB_005f7f8f;
        if ((DAT_00667658 != 0) || (DAT_00667668 != 0)) {
LAB_005f7f82:
          FUN_00424060(s_qhull_warning__output_for_outer__0065f46c);
          goto LAB_005f7f8f;
        }
        if (DAT_0066764c == 4) {
          if (DAT_00667644 != 0) goto LAB_005f7f82;
          goto LAB_005f7f97;
        }
LAB_005f7fd5:
        if (DAT_0066764c == 2) {
          FUN_005592e1(param_1,s__appearance__linewidth_3__LIST___0065f3d0,&DAT_006678c0,
                       &DAT_006677c0);
          goto LAB_005f80cd;
        }
        if (DAT_0066764c == 3) {
          FUN_005592e1(param_1,s__appearance___edge__evert_linewi_0065f398,&DAT_006678c0,
                       &DAT_006677c0);
          goto LAB_005f80cd;
        }
        if (DAT_0066764c != 4) goto LAB_005f80cd;
      }
      DAT_00667e38 = DAT_00667e38 + 1;
      local_a4 = 0;
      for (iVar8 = param_3; (iVar8 != 0 && (*(int *)(iVar8 + 0x30) != 0));
          iVar8 = *(int *)(iVar8 + 0x30)) {
        FUN_005f9a70(0,iVar8,&local_a4,param_5);
      }
      if (param_4 != 0) {
        piVar10 = (int *)(param_4 + 4);
        iVar8 = *piVar10;
        while (iVar8 != 0) {
          piVar10 = piVar10 + 1;
          FUN_005f9a70(0,iVar8,&local_a4,param_5);
          iVar8 = *piVar10;
        }
      }
      DAT_00667ea4 = local_a4;
      DAT_00667e1c = 0;
      FUN_005592e1(param_1,s_LIST____s____s_0065f388,&DAT_006678c0,&DAT_006677c0);
LAB_005f80cd:
      if (DAT_00667650 != 0) {
        DAT_00667e20 = DAT_00667e20 + 1;
        local_a4 = FUN_005dc790(DAT_00667e54);
        local_a4 = local_a4 + DAT_006677ac;
        if ((DAT_006675a8 != 0) && (DAT_00667580 != 0)) {
          local_a4 = local_a4 + -1;
        }
        if (DAT_0066764c == 4) {
          pcVar15 = s_4VECT__d__d_1_0065f378;
        }
        else {
          pcVar15 = s_VECT__d__d_1_0065f368;
        }
        FUN_005592e1(param_1,CONCAT44(local_a4,pcVar15),local_a4);
        iVar8 = local_a4;
        while (iVar8 != 0) {
          iVar8 = iVar8 + -1;
          if (iVar8 % 0x14 == 0) {
            FUN_005592e1();
          }
          FUN_005592e1();
        }
        FUN_005592e1();
        iVar8 = local_a4 + -2;
        if (local_a4 != 1) {
          do {
            if (iVar8 % 0x14 == 0) {
              FUN_005592e1();
            }
            FUN_005592e1();
            bVar13 = iVar8 != 0;
            iVar8 = iVar8 + -1;
          } while (bVar13);
        }
        FUN_005592e1();
        local_a0 = DAT_006677b0 + DAT_006677ac * DAT_006677a4 * 2;
        piVar10 = DAT_006677b0;
        if (DAT_006677b0 < local_a0) {
          do {
            if (((DAT_006675a8 == 0) || (DAT_00667580 == 0)) ||
               (iVar8 = FUN_005de850(piVar10), iVar8 != DAT_006677ac + -1)) {
              if (DAT_0066764c == 4) {
                FUN_005de850(piVar10);
                piVar6 = piVar10;
                iVar8 = DAT_006677a4;
                if (piVar10 != (int *)0x0) {
                  for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                    iStack_94 = piVar6[1];
                    local_98 = *piVar6;
                    FUN_005592e1(param_1,s__6_16g_0065d570,local_98,iStack_94);
                    piVar6 = piVar6 + 2;
                  }
                  FUN_005592e1();
                }
              }
              else {
                iVar9 = 0;
                iVar8 = 0;
                if (DAT_006677a4 < 1) {
LAB_005f82c9:
                  piVar6 = local_44 + iVar8 * 2;
                  for (uVar12 = (3 - iVar8) * 2 & 0x3ffffffe; uVar12 != 0; uVar12 = uVar12 - 1) {
                    *piVar6 = 0;
                    piVar6 = piVar6 + 1;
                  }
                }
                else {
                  piVar6 = local_44;
                  piVar11 = piVar10;
                  do {
                    if (DAT_006677a4 == 4) {
                      if (iVar9 != DAT_006675b0) {
LAB_005f82a8:
                        *piVar6 = *piVar11;
                        piVar6[1] = piVar11[1];
                        goto LAB_005f82b2;
                      }
                    }
                    else {
                      if (iVar9 != DAT_006675b0) goto LAB_005f82a8;
                      *piVar6 = 0;
                      piVar6[1] = 0;
LAB_005f82b2:
                      iVar8 = iVar8 + 1;
                      piVar6 = piVar6 + 2;
                    }
                    iVar9 = iVar9 + 1;
                    piVar11 = piVar11 + 2;
                  } while (iVar9 < DAT_006677a4);
                  if (iVar8 < 3) goto LAB_005f82c9;
                }
                piVar6 = local_44;
                iVar8 = 3;
                do {
                  FUN_005592e1(param_1,s__8_4g_0065f330,*piVar6,piVar6[1]);
                  piVar6 = piVar6 + 2;
                  iVar8 = iVar8 + -1;
                } while (iVar8 != 0);
                uVar7 = FUN_005de850(piVar10);
                FUN_005592e1(param_1,s___p_d_0065f328,uVar7);
              }
            }
            piVar10 = piVar10 + DAT_006677a4 * 2;
          } while (piVar10 < local_a0);
        }
        if (DAT_00667e54 != 0) {
          piVar10 = *(int **)(DAT_00667e54 + 4);
          local_a0 = (int *)(DAT_00667e54 + 8);
          while (piVar10 != (int *)0x0) {
            if (DAT_0066764c == 4) {
              FUN_005de850(piVar10);
              iVar8 = DAT_006677a4;
              if (piVar10 != (int *)0x0) {
                for (; iVar8 != 0; iVar8 = iVar8 + -1) {
                  iStack_94 = piVar10[1];
                  local_98 = *piVar10;
                  piVar10 = piVar10 + 2;
                  FUN_005592e1(param_1,s__6_16g_0065d570,local_98,iStack_94);
                }
                FUN_005592e1();
              }
            }
            else {
              iVar9 = 0;
              iVar8 = 0;
              if (DAT_006677a4 < 1) {
LAB_005f8423:
                piVar6 = local_44 + iVar8 * 2;
                for (uVar12 = (3 - iVar8) * 2 & 0x3ffffffe; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *piVar6 = 0;
                  piVar6 = piVar6 + 1;
                }
              }
              else {
                piVar6 = local_44;
                piVar11 = piVar10;
                do {
                  if (DAT_006677a4 == 4) {
                    if (iVar9 != DAT_006675b0) {
LAB_005f8402:
                      *piVar6 = *piVar11;
                      piVar6[1] = piVar11[1];
                      goto LAB_005f840c;
                    }
                  }
                  else {
                    if (iVar9 != DAT_006675b0) goto LAB_005f8402;
                    *piVar6 = 0;
                    piVar6[1] = 0;
LAB_005f840c:
                    iVar8 = iVar8 + 1;
                    piVar6 = piVar6 + 2;
                  }
                  iVar9 = iVar9 + 1;
                  piVar11 = piVar11 + 2;
                } while (iVar9 < DAT_006677a4);
                if (iVar8 < 3) goto LAB_005f8423;
              }
              piVar6 = local_44;
              iVar8 = 3;
              do {
                FUN_005592e1(param_1,s__8_4g_0065f330,*piVar6,piVar6[1]);
                piVar6 = piVar6 + 2;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
              uVar7 = FUN_005de850(piVar10);
              FUN_005592e1(param_1,s___p_d_0065f328,uVar7);
            }
            piVar10 = (int *)*local_a0;
            local_a0 = local_a0 + 1;
          }
        }
        FUN_005592e1();
      }
      if ((DAT_0066764c == 4) && (DAT_00667660 == 0)) {
        FUN_005592e1(param_1,s_4OFF__d__d_1_0065f2fc,DAT_00667ea4 * 3,DAT_00667ea4);
      }
      _DAT_00667e08 = _DAT_00667bf8 + _DAT_00667bf8;
      dVar2 = _DAT_00667608;
      if (((DAT_00667640 != 0) || (dVar2 = _DAT_00667610, DAT_0066763c != 0)) &&
         (_DAT_00667e08 < dVar2 + _DAT_00667bf8)) {
        _DAT_00667e08 = dVar2 + _DAT_00667bf8;
      }
      _DAT_00667e10 = _DAT_00667e08;
      if ((DAT_00667648 + DAT_006676e4 != 0) && (_DAT_00667e08 < _DAT_00667c00 * 0.02)) {
        _DAT_00667e10 = _DAT_00667c00 * 0.02;
      }
      dVar2 = _DAT_00667598;
      if (((_DAT_00667598 < 8.988465674311579e+307) ||
          (((DAT_00667640 == 0 && (DAT_0066763c != 0)) &&
           (dVar2 = _DAT_006675a0, _DAT_006675a0 < 8.988465674311579e+307)))) &&
         (dVar2 = (1.0 - dVar2) * _DAT_00667c00, _DAT_00667e10 < dVar2)) {
        _DAT_00667e10 = dVar2;
      }
      if (_DAT_00667e10 < (double)CONCAT44(DAT_00667624,DAT_00667620)) {
        _DAT_00667e10 = (double)CONCAT44(DAT_00667624,DAT_00667620);
      }
      if (_DAT_00667dd0 < 8.988465674311579e+307) {
        _DAT_00667e10 = SQRT((double)DAT_006677a4) * _DAT_00667dd0 + _DAT_00667e10;
      }
      if ((DAT_0066764c != 4) &&
         (((DAT_00667648 != 0 || (DAT_006676e4 != 0)) || (DAT_00667644 != 0)))) {
        iVar8 = FUN_005f6ab0(param_3,param_4,param_5);
        local_50 = iVar8;
        if ((DAT_006676e4 != 0) && (DAT_0066764c < 4)) {
          DAT_00667e20 = DAT_00667e20 + 1;
          local_98 = (int)DAT_00667e10;
          iStack_94 = DAT_00667e14;
          FUN_005592e1();
          if (iVar8 != 0) {
            iVar9 = *(int *)(iVar8 + 4);
            piVar10 = (int *)(iVar8 + 8);
            while (iVar9 != 0) {
              FUN_005592e1(param_1,s__8_4g_0_0_0___v_d_0__8_4g_0_0_0_0_0065f010,local_98,iStack_94,
                           *(uint *)(iVar9 + 0x14) & 0xffffff,local_98,iStack_94,local_98,iStack_94)
              ;
              local_a0 = *(int **)(iVar9 + 8);
              iVar9 = 0;
              iVar8 = 0;
              if (DAT_006677a4 < 1) {
LAB_005f875f:
                piVar6 = local_44 + iVar8 * 2;
                for (uVar12 = (3 - iVar8) * 2 & 0x3ffffffe; uVar12 != 0; uVar12 = uVar12 - 1) {
                  *piVar6 = 0;
                  piVar6 = piVar6 + 1;
                }
              }
              else {
                piVar6 = local_44;
                piVar11 = local_a0;
                do {
                  if (DAT_006677a4 == 4) {
                    if (iVar9 != DAT_006675b0) {
LAB_005f8741:
                      *piVar6 = *piVar11;
                      piVar6[1] = piVar11[1];
                      goto LAB_005f874b;
                    }
                  }
                  else {
                    if (iVar9 != DAT_006675b0) goto LAB_005f8741;
                    *piVar6 = 0;
                    piVar6[1] = 0;
LAB_005f874b:
                    iVar8 = iVar8 + 1;
                    piVar6 = piVar6 + 2;
                  }
                  iVar9 = iVar9 + 1;
                  piVar11 = piVar11 + 2;
                } while (iVar9 < DAT_006677a4);
                if (iVar8 < 3) goto LAB_005f875f;
              }
              piVar6 = local_44;
              iVar8 = 3;
              do {
                FUN_005592e1(param_1,s__8_4g_0065f330,*piVar6,piVar6[1]);
                piVar6 = piVar6 + 2;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
              uVar7 = FUN_005de850(local_a0);
              FUN_005592e1(param_1,s___p_d_0065f328,uVar7);
              FUN_005592e1();
              iVar9 = *piVar10;
              piVar10 = piVar10 + 1;
            }
          }
          FUN_005592e1();
        }
        if ((DAT_00667648 != 0) || (DAT_00667644 != 0)) {
          DAT_00667e78 = 1;
          if ((DAT_00667648 != 0) && ((DAT_006676e4 == 0 && (local_50 != 0)))) {
            piVar10 = (int *)(local_50 + 4);
            iVar8 = *piVar10;
            uVar7 = DAT_00667d58;
            while (DAT_00667d58 = uVar7, iVar8 != 0) {
              piVar10 = piVar10 + 1;
              uVar1 = *(undefined4 *)(iVar8 + 8);
              DAT_00667e14 = (int)((ulonglong)_DAT_00667e10 >> 0x20);
              uVar3 = DAT_00667e14;
              local_a0 = DAT_00667e10;
              uStack_9c = DAT_00667e14;
              local_6c = 0;
              local_68 = 0x3ff00000;
              local_64 = 0;
              local_60 = 0;
              local_5c = 0;
              local_58 = 0;
              local_84 = 0;
              local_80 = 0x3ff00000;
              local_7c = 0;
              local_78 = 0x3ff00000;
              local_74 = 0;
              local_70 = 0;
              piVar6 = DAT_00667e10;
              FUN_005fd600(param_1,uVar1,0,uVar7,piVar6,uVar3,&local_6c);
              FUN_005fd600(param_1,uVar1,0,uVar7,-(double)CONCAT44(uStack_9c,local_a0),&local_84);
              uVar7 = DAT_00667d58;
              iVar8 = *piVar10;
            }
          }
          if (param_3 != 0) {
            local_ac = param_3;
            do {
              if (*(int *)(local_ac + 0x30) == 0) break;
              if (param_5 == 0) {
                if (DAT_0066765c == 0) {
                  if (DAT_00667654 == 0) {
                    if (*(int *)(local_ac + 0x18) == 0) goto LAB_005f8c1d;
                    iVar8 = FUN_005f3620();
                    uVar12 = (uint)(iVar8 == 0);
                  }
                  else {
                    uVar12 = ~*(uint *)(local_ac + 0x50) >> 0x12 & 1;
                  }
LAB_005f89da:
                  if (uVar12 == 0) goto LAB_005f89e2;
                }
                else {
                  if ((*(uint *)(local_ac + 0x50) & 0x40000) != 0) {
                    uVar12 = (uint)(DAT_00667654 == 0);
                    goto LAB_005f89da;
                  }
                  if (*(int *)(local_ac + 0x3c) != 0) {
                    piVar10 = (int *)(*(int *)(local_ac + 0x3c) + 4);
                    iVar8 = *piVar10;
                    while (iVar8 != 0) {
                      piVar10 = piVar10 + 1;
                      if ((*(uint *)(iVar8 + 0x50) & 0x40000) != 0) goto LAB_005f89e2;
                      iVar8 = *piVar10;
                    }
                  }
                }
              }
              else {
LAB_005f89e2:
                if (*(int *)(local_ac + 0x18) != 0) {
                  if ((DAT_00667644 != 0) && (DAT_0066764c < 4)) {
                    FUN_005f94e0(param_1,local_ac,SUB84(_DAT_00667e08,0),DAT_00667e0c);
                  }
                  if (DAT_00667648 != 0) {
                    iVar8 = *(int *)(local_ac + 0x44);
                    if (iVar8 != 0) {
                      piVar10 = (int *)(iVar8 + 4);
                      iVar8 = *(int *)(iVar8 + 4);
                      while (iVar8 != 0) {
                        piVar10 = piVar10 + 1;
                        DAT_00667e14 = (int)((ulonglong)_DAT_00667e10 >> 0x20);
                        uVar1 = DAT_00667e14;
                        uVar7 = *(undefined4 *)(local_ac + 0x18);
                        local_a0 = DAT_00667e10;
                        uStack_9c = DAT_00667e14;
                        local_84 = 0;
                        local_80 = 0x3ff00000;
                        local_7c = 0;
                        local_78 = 0;
                        local_74 = 0;
                        local_70 = 0;
                        local_6c = 0;
                        local_68 = 0x3ff00000;
                        local_64 = 0;
                        local_60 = 0x3ff00000;
                        local_5c = 0;
                        local_58 = 0;
                        piVar6 = DAT_00667e10;
                        FUN_005fd600(param_1,iVar8,uVar7,0,piVar6,uVar1,&local_84);
                        FUN_005fd600(param_1,iVar8,uVar7,0,-(double)CONCAT44(uStack_9c,local_a0),
                                     &local_6c);
                        iVar8 = *piVar10;
                      }
                    }
                    iVar8 = *(int *)(local_ac + 0x40);
                    if (iVar8 != 0) {
                      piVar10 = (int *)(iVar8 + 4);
                      iVar8 = *(int *)(iVar8 + 4);
                      while (iVar8 != 0) {
                        piVar10 = piVar10 + 1;
                        DAT_00667e14 = (int)((ulonglong)_DAT_00667e10 >> 0x20);
                        uVar1 = DAT_00667e14;
                        uVar7 = *(undefined4 *)(local_ac + 0x18);
                        local_90 = DAT_00667e10;
                        uStack_8c = DAT_00667e14;
                        local_24 = 0;
                        local_20 = 0x3ff00000;
                        local_1c = 0;
                        local_18 = 0;
                        local_14 = 0;
                        local_10 = 0;
                        local_44[0] = 0;
                        local_44[1] = 0x3ff00000;
                        local_44[2] = 0;
                        local_44[3] = 0x3ff00000;
                        local_44[4] = 0;
                        local_44[5] = 0;
                        uVar3 = DAT_00667e10;
                        FUN_005fd600(param_1,iVar8,uVar7,0,uVar3,uVar1,&local_24);
                        FUN_005fd600(param_1,iVar8,uVar7,0,-(double)CONCAT44(uStack_8c,local_90),
                                     local_44);
                        iVar8 = *piVar10;
                      }
                    }
                  }
                }
              }
LAB_005f8c1d:
              local_ac = *(int *)(local_ac + 0x30);
            } while (local_ac != 0);
          }
          if (param_4 != 0) {
            iVar8 = *(int *)(param_4 + 4);
            local_a0 = (int *)(param_4 + 8);
            while (iVar8 != 0) {
              if (param_5 == 0) {
                if (DAT_0066765c == 0) {
                  if (DAT_00667654 == 0) {
                    if (*(int *)(iVar8 + 0x18) == 0) goto LAB_005f8f2d;
                    iVar9 = FUN_005f3620();
                    uVar12 = (uint)(iVar9 == 0);
                  }
                  else {
                    uVar12 = ~*(uint *)(iVar8 + 0x50) >> 0x12 & 1;
                  }
LAB_005f8ceb:
                  if (uVar12 == 0) goto LAB_005f8cf7;
                }
                else {
                  if ((*(uint *)(iVar8 + 0x50) & 0x40000) != 0) {
                    uVar12 = (uint)(DAT_00667654 == 0);
                    goto LAB_005f8ceb;
                  }
                  if (*(int *)(iVar8 + 0x3c) != 0) {
                    piVar10 = (int *)(*(int *)(iVar8 + 0x3c) + 4);
                    iVar9 = *piVar10;
                    while (iVar9 != 0) {
                      piVar10 = piVar10 + 1;
                      if ((*(uint *)(iVar9 + 0x50) & 0x40000) != 0) goto LAB_005f8cf7;
                      iVar9 = *piVar10;
                    }
                  }
                }
              }
              else {
LAB_005f8cf7:
                if (*(int *)(iVar8 + 0x18) != 0) {
                  if ((DAT_00667644 != 0) && (DAT_0066764c < 4)) {
                    FUN_005f94e0(param_1,iVar8,SUB84(_DAT_00667e08,0),DAT_00667e0c);
                  }
                  if (DAT_00667648 != 0) {
                    iVar9 = *(int *)(iVar8 + 0x44);
                    if (iVar9 != 0) {
                      piVar10 = (int *)(iVar9 + 4);
                      iVar9 = *(int *)(iVar9 + 4);
                      while (iVar9 != 0) {
                        piVar10 = piVar10 + 1;
                        DAT_00667e14 = (int)((ulonglong)_DAT_00667e10 >> 0x20);
                        uVar1 = DAT_00667e14;
                        uVar7 = *(undefined4 *)(iVar8 + 0x18);
                        local_90 = DAT_00667e10;
                        uStack_8c = DAT_00667e14;
                        local_44[0] = 0;
                        local_44[1] = 0x3ff00000;
                        local_44[2] = 0;
                        local_44[3] = 0;
                        local_44[4] = 0;
                        local_44[5] = 0;
                        local_24 = 0;
                        local_20 = 0x3ff00000;
                        local_1c = 0;
                        local_18 = 0x3ff00000;
                        local_14 = 0;
                        local_10 = 0;
                        uVar3 = DAT_00667e10;
                        FUN_005fd600(param_1,iVar9,uVar7,0,uVar3,uVar1,local_44);
                        FUN_005fd600(param_1,iVar9,uVar7,0,-(double)CONCAT44(uStack_8c,local_90),
                                     &local_24);
                        iVar9 = *piVar10;
                      }
                    }
                    iVar9 = *(int *)(iVar8 + 0x40);
                    if (iVar9 != 0) {
                      piVar10 = (int *)(iVar9 + 4);
                      iVar9 = *(int *)(iVar9 + 4);
                      while (iVar9 != 0) {
                        piVar10 = piVar10 + 1;
                        DAT_00667e14 = (int)((ulonglong)_DAT_00667e10 >> 0x20);
                        iVar4 = DAT_00667e14;
                        uVar7 = *(undefined4 *)(iVar8 + 0x18);
                        local_98 = (int)DAT_00667e10;
                        iStack_94 = DAT_00667e14;
                        local_84 = 0;
                        local_80 = 0x3ff00000;
                        local_7c = 0;
                        local_78 = 0;
                        local_74 = 0;
                        local_70 = 0;
                        local_6c = 0;
                        local_68 = 0x3ff00000;
                        local_64 = 0;
                        local_60 = 0x3ff00000;
                        local_5c = 0;
                        local_58 = 0;
                        iVar5 = (int)DAT_00667e10;
                        FUN_005fd600(param_1,iVar9,uVar7,0,iVar5,iVar4,&local_84);
                        FUN_005fd600(param_1,iVar9,uVar7,0,-(double)CONCAT44(iStack_94,local_98),
                                     &local_6c);
                        iVar9 = *piVar10;
                      }
                    }
                  }
                }
              }
LAB_005f8f2d:
              iVar8 = *local_a0;
              local_a0 = local_a0 + 1;
            }
          }
        }
        FUN_005dc8c0(&local_50);
      }
      DAT_00667e38 = DAT_00667e38 + 1;
      return;
    }
    break;
  case 9:
  case 0xb:
  case 0xc:
    if (DAT_00667590 != 0) {
      FUN_005592e1(param_1,s__s____s_begin__d__d_real_0065ef9c,&DAT_006678c0,&DAT_006677c0,local_a8,
                   DAT_006677a4 + 1);
      return;
    }
    FUN_005592e1(param_1,s__d__d_0065f524,DAT_006677a4 + 1,local_a8);
    return;
  case 0xd:
    if (DAT_00667780 != 0) {
      FUN_00424060(s_qhull_warning__writing_Delaunay__0065efbc);
    }
    DAT_00667e1c = DAT_00667db4;
    if (DAT_006677a4 < 4) {
      FUN_005592e1(param_1,&DAT_0065eedc,local_a8);
      return;
    }
    local_a8 = local_4c + local_48;
LAB_005f7e62:
    FUN_005592e1(param_1,&DAT_0065eedc,local_a8);
    return;
  case 0xe:
    if (DAT_006677a4 < 4) {
      if (DAT_00667780 != 0) {
        FUN_00424060(s_qhull_warning__output_is_the_Del_0065ef64);
      }
      FUN_005592e1();
      DAT_00667e1c = 0;
      return;
    }
    break;
  case 0x10:
  case 0x18:
    if (DAT_00667780 == 0) {
      local_a4 = DAT_006677a4;
      if ((param_2 == 0x10) || (DAT_006677a4 == 2)) {
        iVar8 = local_54 / 2;
        iVar9 = FUN_005dc790(DAT_00667e54,local_a8,iVar8);
        uVar14 = CONCAT44(local_a8,iVar9 + DAT_006677ac);
      }
      else {
        iVar8 = FUN_005dc790(DAT_00667e54);
        DAT_00667e1c = iVar8 + DAT_006677ac;
        if (DAT_006675a8 != 0) {
          local_a4 = local_a4 + -1;
        }
        iVar8 = local_54 / 2;
        uVar14 = CONCAT44(local_48 + local_4c,(DAT_00667e1c - local_4c) + local_a8);
      }
      FUN_005592e1(param_1,s__d__d__d__d_0065ef50,local_a4,uVar14,iVar8);
      piVar10 = DAT_006677b0 + DAT_006677ac * DAT_006677a4 * 2;
      piVar6 = DAT_006677b0;
      local_a0 = piVar10;
      if (DAT_006677b0 < piVar10) {
        do {
          iVar8 = DAT_00667d50;
          if ((DAT_00667d50 != 0) && (piVar6 != (int *)0x0)) {
            if (local_a4 != 0) {
              local_ac = local_a4;
              piVar10 = piVar6;
              do {
                iStack_94 = piVar10[1];
                local_98 = *piVar10;
                piVar10 = piVar10 + 2;
                FUN_005592e1(iVar8,s__6_16g_0065d570,local_98,iStack_94);
                local_ac = local_ac + -1;
              } while (local_ac != 0);
            }
            FUN_005592e1();
            piVar10 = local_a0;
          }
          piVar6 = piVar6 + DAT_006677a4 * 2;
        } while (piVar6 < piVar10);
      }
      if (DAT_00667e54 != 0) {
        piVar10 = *(int **)(DAT_00667e54 + 4);
        local_a0 = (int *)(DAT_00667e54 + 8);
        iVar8 = DAT_00667d50;
        while (DAT_00667d50 = iVar8, piVar10 != (int *)0x0) {
          if ((iVar8 != 0) && (iVar9 = local_a4, piVar10 != (int *)0x0)) {
            for (; iVar9 != 0; iVar9 = iVar9 + -1) {
              iStack_94 = piVar10[1];
              local_98 = *piVar10;
              piVar10 = piVar10 + 2;
              FUN_005592e1(iVar8,s__6_16g_0065d570,local_98,iStack_94);
            }
            FUN_005592e1();
          }
          piVar10 = (int *)*local_a0;
          local_a0 = local_a0 + 1;
          iVar8 = DAT_00667d50;
        }
      }
      if (param_2 != 0x18) {
        return;
      }
      if (DAT_006677a4 < 3) {
        return;
      }
      iVar8 = DAT_00667d68;
      if (DAT_00667d68 == 0) {
        return;
      }
      do {
        if (*(int *)(iVar8 + 0x30) == 0) {
          return;
        }
        if (((*(uint *)(iVar8 + 0x50) & 0x1000) == 0) && (*(int *)(iVar8 + 0x48) != 0)) {
          FUN_005f9380(DAT_00667d50,0x18,0,iVar8);
        }
        piVar10 = (int *)(iVar8 + 0x30);
        iVar8 = *piVar10;
      } while (*piVar10 != 0);
      return;
    }
    break;
  case 0x12:
    FUN_005592e1(param_1,s__d__d_0065f524,DAT_006677a4,local_a8);
    return;
  case 0x13:
    FUN_005592e1(param_1,&DAT_0065eedc,local_c[0]);
    return;
  case 0x14:
    if (DAT_00667780 != 0) {
      if (DAT_00667590 != 0) {
        FUN_005592e1(param_1,s__s____s_begin__d__d_real_0065ef34,&DAT_006678c0,&DAT_006677c0,
                     local_a8,DAT_006677a4);
        return;
      }
      FUN_005592e1(param_1,s__d__d_0065f524,DAT_006677a4 + -1,local_a8);
      return;
    }
  }
  pcVar15 = s_qhull_internal_error__qh_printbe_0065eee4;
  iVar8 = DAT_006677a4;
  FUN_00424060();
  FUN_005e77f0(5,0,0,pcVar15,iVar8);
switchD_005f7e56_caseD_0:
  return;
}


