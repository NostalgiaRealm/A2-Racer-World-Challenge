
/* ==== FUN_005ec030 @ 005ec030 ==== 
 * signature: undefined FUN_005ec030(void)
 * body: 005ec030-005ed53c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ec030(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  char *pcVar12;
  int *local_98;
  int local_94;
  int local_90;
  int iStack_8c;
  int *local_88;
  int *local_84;
  int *local_80;
  undefined4 uStack_7c;
  int local_78 [8];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 == 0) {
    return;
  }
  DAT_00659768 = 0;
  FUN_005e9f10(param_3,param_4,param_5,&local_98,&local_84,&local_80,&local_94,&local_90);
  switch(param_2) {
  case 0:
    goto switchD_005ec093_caseD_0;
  case 1:
    FUN_00553791(param_1,&DAT_0065098c,local_98);
    return;
  case 4:
    if (DAT_0065970c == 0) {
      FUN_005d4b20(2);
    }
    FUN_00553791(param_1,s__d__d_00650fdc,DAT_006590ec,local_98);
    return;
  case 5:
  case 6:
    if (param_3 == 0) {
      return;
    }
    local_84 = (int *)FUN_005ead20(param_3,param_4,param_5);
    FUN_00606ec1(s_Vertices_and_facets__00650fc4,param_1);
    if (local_84 != (int *)0x0) {
      piVar9 = local_84 + 1;
      iVar4 = local_84[1];
      while (iVar4 != 0) {
        piVar9 = piVar9 + 1;
        FUN_005f19c0();
        iVar4 = *piVar9;
      }
    }
    FUN_005d0f70(&local_84);
    return;
  case 7:
    if (((int)DAT_006590ec < 5) && ((DAT_006590c8 == 0 || ((int)DAT_006590ec < 4)))) {
      if (DAT_006590ec == (int *)0x2) {
        if ((DAT_00659028 != 0) || (DAT_00658ef4 != 0)) {
          FUN_004238b0(s_qhull_warning__output_for_ridges_00650f78);
          goto LAB_005ec190;
        }
LAB_005ec1c4:
        if (DAT_00658f94 != 4) goto LAB_005ec20a;
LAB_005ec1cc:
        if ((DAT_0065902c != 0) &&
           (FUN_004238b0(s_qhull_warning__output_for_vertic_00650ee4), DAT_00658f94 != 4))
        goto LAB_005ec20a;
        if ((DAT_00658ef4 != 0) && (DAT_00658fa8 != 0)) {
          FUN_004238b0(s_qhull_warning___Gnh__generates_n_00650eb0);
          goto LAB_005ec20a;
        }
      }
      else {
LAB_005ec190:
        if (DAT_006590ec != (int *)&DAT_00000004) goto LAB_005ec1c4;
        if ((DAT_00658fa0 != 0) || (DAT_00658fb0 != 0)) {
LAB_005ec1b7:
          FUN_004238b0(s_qhull_warning__output_for_outer__00650f20);
          goto LAB_005ec1c4;
        }
        if (DAT_00658f94 == 4) {
          if (DAT_00658f8c != 0) goto LAB_005ec1b7;
          goto LAB_005ec1cc;
        }
LAB_005ec20a:
        if (DAT_00658f94 == 2) {
          FUN_00553791(param_1,s__appearance__linewidth_3__LIST___00650e84,&DAT_00659208,
                       &DAT_00659108);
          goto LAB_005ec2fb;
        }
        if (DAT_00658f94 == 3) {
          FUN_00553791(param_1,s__appearance___edge__evert_linewi_00650e4c,&DAT_00659208,
                       &DAT_00659108);
          goto LAB_005ec2fb;
        }
        if (DAT_00658f94 != 4) goto LAB_005ec2fb;
      }
      DAT_00659780 = DAT_00659780 + 1;
      local_88 = (int *)0x0;
      for (iVar4 = param_3; (iVar4 != 0 && (*(int *)(iVar4 + 0x30) != 0));
          iVar4 = *(int *)(iVar4 + 0x30)) {
        FUN_005edc70(0,iVar4,&local_88,param_5);
      }
      if (param_4 != 0) {
        piVar9 = (int *)(param_4 + 4);
        iVar4 = *(int *)(param_4 + 4);
        while (iVar4 != 0) {
          piVar9 = piVar9 + 1;
          FUN_005edc70(0,iVar4,&local_88,param_5);
          iVar4 = *piVar9;
        }
      }
      DAT_006597ec = local_88;
      DAT_00659764 = 0;
      FUN_00553791(param_1,s_LIST____s____s_00650e3c,&DAT_00659208,&DAT_00659108);
LAB_005ec2fb:
      if (DAT_00658f98 != 0) {
        DAT_00659768 = DAT_00659768 + 1;
        iVar4 = FUN_005d0e40(DAT_0065979c);
        local_88 = (int *)(iVar4 + DAT_006590f4);
        if ((DAT_00658ef0 != 0) && (DAT_00658ec8 != 0)) {
          local_88 = (int *)((int)local_88 + -1);
        }
        if (DAT_00658f94 == 4) {
          pcVar12 = s_4VECT__d__d_1_00650e2c;
        }
        else {
          pcVar12 = s_VECT__d__d_1_00650e1c;
        }
        FUN_00553791(param_1,CONCAT44(local_88,pcVar12),local_88);
        piVar9 = local_88;
        while (piVar9 != (int *)0x0) {
          piVar9 = (int *)((int)piVar9 + -1);
          if ((int)piVar9 % 0x14 == 0) {
            FUN_00553791();
          }
          FUN_00553791();
        }
        FUN_00553791();
        iVar4 = (int)local_88 + -1;
        while (iVar4 != 0) {
          iVar4 = iVar4 + -1;
          if (iVar4 % 0x14 == 0) {
            FUN_00553791();
          }
          FUN_00553791();
        }
        FUN_00553791();
        local_84 = DAT_006590f8 + DAT_006590f4 * (int)DAT_006590ec * 2;
        piVar9 = DAT_006590f8;
        if (DAT_006590f8 < local_84) {
          do {
            if (((DAT_00658ef0 == 0) || (DAT_00658ec8 == 0)) ||
               (iVar4 = FUN_005d2ec0(piVar9), iVar4 != DAT_006590f4 + -1)) {
              if (DAT_00658f94 == 4) {
                FUN_005d2ec0(piVar9);
                if (piVar9 != (int *)0x0) {
                  if (DAT_006590ec != (int *)0x0) {
                    local_98 = DAT_006590ec;
                    piVar10 = piVar9;
                    do {
                      iStack_8c = piVar10[1];
                      local_90 = *piVar10;
                      piVar10 = piVar10 + 2;
                      FUN_00553791(param_1,s__6_16g_0064efb8,local_90,iStack_8c);
                      local_98 = (int *)((int)local_98 + -1);
                    } while (local_98 != (int *)0x0);
                  }
                  FUN_00553791();
                }
              }
              else {
                iVar5 = 0;
                iVar4 = 0;
                if ((int)DAT_006590ec < 1) {
LAB_005ec4ed:
                  piVar10 = local_78 + iVar4 * 2;
                  for (uVar7 = (3 - iVar4) * 2 & 0x3ffffffe; uVar7 != 0; uVar7 = uVar7 - 1) {
                    *piVar10 = 0;
                    piVar10 = piVar10 + 1;
                  }
                }
                else {
                  do {
                    if (DAT_006590ec == (int *)&DAT_00000004) {
                      if (iVar5 != DAT_00658ef8) {
LAB_005ec4d3:
                        local_78[iVar4 * 2] = piVar9[iVar5 * 2];
                        iVar6 = piVar9[iVar5 * 2 + 1];
                        goto LAB_005ec4de;
                      }
                    }
                    else {
                      if (iVar5 != DAT_00658ef8) goto LAB_005ec4d3;
                      iVar6 = 0;
                      local_78[iVar4 * 2] = 0;
LAB_005ec4de:
                      local_78[iVar4 * 2 + 1] = iVar6;
                      iVar4 = iVar4 + 1;
                    }
                    iVar5 = iVar5 + 1;
                  } while (iVar5 < (int)DAT_006590ec);
                  if (iVar4 < 3) goto LAB_005ec4ed;
                }
                iVar4 = 0;
                do {
                  FUN_00553791(param_1,s__8_4g_00650de4,local_78[iVar4 * 2],local_78[iVar4 * 2 + 1])
                  ;
                  iVar4 = iVar4 + 1;
                } while (iVar4 < 3);
                uVar3 = FUN_005d2ec0(piVar9);
                FUN_00553791(param_1,s___p_d_00650ddc,uVar3);
              }
            }
            piVar9 = piVar9 + (int)DAT_006590ec * 2;
          } while (piVar9 < local_84);
        }
        if (DAT_0065979c != 0) {
          local_98 = (int *)(DAT_0065979c + 4);
          piVar9 = *(int **)(DAT_0065979c + 4);
          while (piVar9 != (int *)0x0) {
            local_98 = local_98 + 1;
            if (DAT_00658f94 == 4) {
              FUN_005d2ec0(piVar9);
              piVar10 = DAT_006590ec;
              if (piVar9 != (int *)0x0) {
                for (; piVar10 != (int *)0x0; piVar10 = (int *)((int)piVar10 + -1)) {
                  iStack_8c = piVar9[1];
                  local_90 = *piVar9;
                  piVar9 = piVar9 + 2;
                  FUN_00553791(param_1,s__6_16g_0064efb8,local_90,iStack_8c);
                }
                FUN_00553791();
              }
            }
            else {
              iVar5 = 0;
              iVar4 = 0;
              if ((int)DAT_006590ec < 1) {
LAB_005ec62d:
                piVar10 = local_78 + iVar4 * 2;
                for (uVar7 = (3 - iVar4) * 2 & 0x3ffffffe; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *piVar10 = 0;
                  piVar10 = piVar10 + 1;
                }
              }
              else {
                do {
                  if (DAT_006590ec == (int *)&DAT_00000004) {
                    if (iVar5 != DAT_00658ef8) {
LAB_005ec613:
                      local_78[iVar4 * 2] = piVar9[iVar5 * 2];
                      iVar6 = piVar9[iVar5 * 2 + 1];
                      goto LAB_005ec61e;
                    }
                  }
                  else {
                    if (iVar5 != DAT_00658ef8) goto LAB_005ec613;
                    iVar6 = 0;
                    local_78[iVar4 * 2] = 0;
LAB_005ec61e:
                    local_78[iVar4 * 2 + 1] = iVar6;
                    iVar4 = iVar4 + 1;
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < (int)DAT_006590ec);
                if (iVar4 < 3) goto LAB_005ec62d;
              }
              iVar4 = 0;
              do {
                FUN_00553791(param_1,s__8_4g_00650de4,local_78[iVar4 * 2],local_78[iVar4 * 2 + 1]);
                iVar4 = iVar4 + 1;
              } while (iVar4 < 3);
              uVar3 = FUN_005d2ec0(piVar9);
              FUN_00553791(param_1,s___p_d_00650ddc,uVar3);
            }
            piVar9 = (int *)*local_98;
          }
        }
        FUN_00553791();
      }
      if ((DAT_00658f94 == 4) && (DAT_00658fa8 == 0)) {
        FUN_00553791(param_1,s_4OFF__d__d_1_00650db0,(int)DAT_006597ec * 3,DAT_006597ec);
      }
      _DAT_00659750 = _DAT_00659540 + _DAT_00659540;
      dVar2 = _DAT_00658f50;
      if (((DAT_00658f88 != 0) || (dVar2 = _DAT_00658f58, DAT_00658f84 != 0)) &&
         (_DAT_00659750 < dVar2 + _DAT_00659540)) {
        _DAT_00659750 = dVar2 + _DAT_00659540;
      }
      _DAT_00659758 = _DAT_00659750;
      if ((DAT_00658f90 + DAT_0065902c != 0) && (_DAT_00659750 < _DAT_00659548 * 0.02)) {
        _DAT_00659758 = _DAT_00659548 * 0.02;
      }
      dVar2 = _DAT_00658ee0;
      if (((_DAT_00658ee0 < 8.988465674311579e+307) ||
          (((DAT_00658f88 == 0 && (DAT_00658f84 != 0)) &&
           (dVar2 = _DAT_00658ee8, _DAT_00658ee8 < 8.988465674311579e+307)))) &&
         (dVar2 = (1.0 - dVar2) * _DAT_00659548, _DAT_00659758 < dVar2)) {
        _DAT_00659758 = dVar2;
      }
      if (_DAT_00659758 < (double)CONCAT44(DAT_00658f6c,DAT_00658f68)) {
        _DAT_00659758 = (double)CONCAT44(DAT_00658f6c,DAT_00658f68);
      }
      if (_DAT_00659718 < 8.988465674311579e+307) {
        _DAT_00659758 = SQRT((double)(int)DAT_006590ec) * _DAT_00659718 + _DAT_00659758;
      }
      if ((DAT_00658f94 != 4) &&
         (((DAT_00658f90 != 0 || (DAT_0065902c != 0)) || (DAT_00658f8c != 0)))) {
        iVar4 = FUN_005ead20(param_3,param_4,param_5);
        local_24 = iVar4;
        if ((DAT_0065902c != 0) && (DAT_00658f94 < 4)) {
          DAT_00659768 = DAT_00659768 + 1;
          local_90 = (int)DAT_00659758;
          iStack_8c = DAT_0065975c;
          FUN_00553791();
          if (iVar4 != 0) {
            local_98 = (int *)(iVar4 + 4);
            iVar4 = *(int *)(iVar4 + 4);
            while (iVar4 != 0) {
              local_98 = local_98 + 1;
              FUN_00553791(param_1,s__8_4g_0_0_0___v_d_0__8_4g_0_0_0_0_00650ac4,local_90,iStack_8c,
                           *(uint *)(iVar4 + 0x14) & 0xffffff,local_90,iStack_8c,local_90,iStack_8c)
              ;
              iVar4 = *(int *)(iVar4 + 8);
              iVar6 = 0;
              iVar5 = 0;
              if ((int)DAT_006590ec < 1) {
LAB_005ec94f:
                piVar9 = local_78 + iVar5 * 2;
                for (uVar7 = (3 - iVar5) * 2 & 0x3ffffffe; uVar7 != 0; uVar7 = uVar7 - 1) {
                  *piVar9 = 0;
                  piVar9 = piVar9 + 1;
                }
              }
              else {
                do {
                  if (DAT_006590ec == (int *)&DAT_00000004) {
                    if (iVar6 != DAT_00658ef8) {
LAB_005ec935:
                      local_78[iVar5 * 2] = *(int *)(iVar4 + iVar6 * 8);
                      iVar8 = *(int *)(iVar4 + 4 + iVar6 * 8);
                      goto LAB_005ec940;
                    }
                  }
                  else {
                    if (iVar6 != DAT_00658ef8) goto LAB_005ec935;
                    iVar8 = 0;
                    local_78[iVar5 * 2] = 0;
LAB_005ec940:
                    local_78[iVar5 * 2 + 1] = iVar8;
                    iVar5 = iVar5 + 1;
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 < (int)DAT_006590ec);
                if (iVar5 < 3) goto LAB_005ec94f;
              }
              iVar5 = 0;
              do {
                FUN_00553791(param_1,s__8_4g_00650de4,local_78[iVar5 * 2],local_78[iVar5 * 2 + 1]);
                iVar5 = iVar5 + 1;
              } while (iVar5 < 3);
              FUN_005d2ec0(iVar4);
              FUN_00553791(param_1);
              FUN_00553791(param_1,&DAT_00650ac0);
              iVar4 = *local_98;
            }
          }
          FUN_00553791();
        }
        if ((DAT_00658f90 != 0) || (DAT_00658f8c != 0)) {
          DAT_006597c0 = 1;
          if ((DAT_00658f90 != 0) && ((DAT_0065902c == 0 && (local_24 != 0)))) {
            local_98 = (int *)(local_24 + 4);
            iVar4 = *local_98;
            uVar3 = DAT_006596a0;
            while (DAT_006596a0 = uVar3, iVar4 != 0) {
              uVar1 = *(undefined4 *)(iVar4 + 8);
              local_98 = local_98 + 1;
              DAT_0065975c = (int)((ulonglong)_DAT_00659758 >> 0x20);
              iVar4 = DAT_0065975c;
              local_90 = (int)DAT_00659758;
              iStack_8c = DAT_0065975c;
              local_40 = 0;
              local_3c = 0x3ff00000;
              local_38 = 0;
              local_34 = 0;
              local_30 = 0;
              local_2c = 0;
              local_58 = 0;
              local_54 = 0x3ff00000;
              local_50 = 0;
              local_4c = 0x3ff00000;
              local_48 = 0;
              local_44 = 0;
              iVar5 = (int)DAT_00659758;
              FUN_005f1640(param_1,uVar1,0,uVar3,iVar5,iVar4,&local_40);
              FUN_005f1640(param_1,uVar1,0,uVar3,-(double)CONCAT44(iStack_8c,local_90),&local_58);
              uVar3 = DAT_006596a0;
              iVar4 = *local_98;
            }
          }
          if (param_3 != 0) {
            local_94 = param_3;
            do {
              if (*(int *)(local_94 + 0x30) == 0) break;
              if (param_5 == 0) {
                if (DAT_00658fa4 == 0) {
                  if (DAT_00658f9c == 0) {
                    if (*(int *)(local_94 + 0x18) == 0) goto LAB_005ece1e;
                    iVar4 = FUN_005e79d0();
                    uVar7 = (uint)(iVar4 == 0);
                  }
                  else {
                    uVar7 = ~*(uint *)(local_94 + 0x50) >> 0x12 & 1;
                  }
LAB_005ecbc7:
                  if (uVar7 == 0) goto LAB_005ecbd3;
                }
                else {
                  if ((*(uint *)(local_94 + 0x50) & 0x40000) != 0) {
                    uVar7 = (uint)(DAT_00658f9c == 0);
                    goto LAB_005ecbc7;
                  }
                  if (*(int *)(local_94 + 0x3c) != 0) {
                    piVar9 = (int *)(*(int *)(local_94 + 0x3c) + 4);
                    iVar4 = *piVar9;
                    while (iVar4 != 0) {
                      piVar9 = piVar9 + 1;
                      if ((*(uint *)(iVar4 + 0x50) & 0x40000) != 0) goto LAB_005ecbd3;
                      iVar4 = *piVar9;
                    }
                  }
                }
              }
              else {
LAB_005ecbd3:
                if (*(int *)(local_94 + 0x18) != 0) {
                  if ((DAT_00658f8c != 0) && (DAT_00658f94 < 4)) {
                    FUN_005ed710(param_1,local_94,SUB84(_DAT_00659750,0),DAT_00659754);
                  }
                  if (DAT_00658f90 != 0) {
                    iVar4 = *(int *)(local_94 + 0x44);
                    if (iVar4 != 0) {
                      local_98 = (int *)(iVar4 + 4);
                      iVar4 = *(int *)(iVar4 + 4);
                      while (iVar4 != 0) {
                        DAT_0065975c = (int)((ulonglong)_DAT_00659758 >> 0x20);
                        iVar5 = DAT_0065975c;
                        local_98 = local_98 + 1;
                        local_90 = (int)DAT_00659758;
                        uVar3 = *(undefined4 *)(local_94 + 0x18);
                        iStack_8c = DAT_0065975c;
                        local_58 = 0;
                        local_54 = 0x3ff00000;
                        local_50 = 0;
                        local_4c = 0;
                        local_48 = 0;
                        local_44 = 0;
                        local_40 = 0;
                        local_3c = 0x3ff00000;
                        local_38 = 0;
                        local_34 = 0x3ff00000;
                        local_30 = 0;
                        local_2c = 0;
                        iVar6 = (int)DAT_00659758;
                        FUN_005f1640(param_1,iVar4,uVar3,0,iVar6,iVar5,&local_58);
                        FUN_005f1640(param_1,iVar4,uVar3,0,-(double)CONCAT44(iStack_8c,local_90),
                                     &local_40);
                        iVar4 = *local_98;
                      }
                    }
                    iVar4 = *(int *)(local_94 + 0x40);
                    if (iVar4 != 0) {
                      local_98 = (int *)(iVar4 + 4);
                      iVar4 = *(int *)(iVar4 + 4);
                      while (iVar4 != 0) {
                        DAT_0065975c = (int)((ulonglong)_DAT_00659758 >> 0x20);
                        uVar1 = DAT_0065975c;
                        local_98 = local_98 + 1;
                        local_80 = DAT_00659758;
                        uVar3 = *(undefined4 *)(local_94 + 0x18);
                        uStack_7c = DAT_0065975c;
                        local_20 = 0;
                        local_1c = 0x3ff00000;
                        local_18 = 0;
                        local_14 = 0;
                        local_10 = 0;
                        local_c = 0;
                        local_78[0] = 0;
                        local_78[1] = 0x3ff00000;
                        local_78[2] = 0;
                        local_78[3] = 0x3ff00000;
                        local_78[4] = 0;
                        local_78[5] = 0;
                        piVar9 = DAT_00659758;
                        FUN_005f1640(param_1,iVar4,uVar3,0,piVar9,uVar1,&local_20);
                        FUN_005f1640(param_1,iVar4,uVar3,0,-(double)CONCAT44(uStack_7c,local_80),
                                     local_78);
                        iVar4 = *local_98;
                      }
                    }
                  }
                }
              }
LAB_005ece1e:
              local_94 = *(int *)(local_94 + 0x30);
            } while (local_94 != 0);
          }
          if (param_4 != 0) {
            local_84 = (int *)(param_4 + 4);
            local_94 = *local_84;
            while (local_94 != 0) {
              local_84 = local_84 + 1;
              if (param_5 == 0) {
                if (DAT_00658fa4 == 0) {
                  if (DAT_00658f9c == 0) {
                    if (*(int *)(local_94 + 0x18) == 0) goto LAB_005ed14f;
                    iVar4 = FUN_005e79d0();
                    uVar7 = (uint)(iVar4 == 0);
                  }
                  else {
                    uVar7 = ~*(uint *)(local_94 + 0x50) >> 0x12 & 1;
                  }
LAB_005ecefe:
                  if (uVar7 == 0) goto LAB_005ecf06;
                }
                else {
                  if ((*(uint *)(local_94 + 0x50) & 0x40000) != 0) {
                    uVar7 = (uint)(DAT_00658f9c == 0);
                    goto LAB_005ecefe;
                  }
                  if (*(int *)(local_94 + 0x3c) != 0) {
                    piVar9 = (int *)(*(int *)(local_94 + 0x3c) + 4);
                    iVar4 = *piVar9;
                    while (iVar4 != 0) {
                      piVar9 = piVar9 + 1;
                      if ((*(uint *)(iVar4 + 0x50) & 0x40000) != 0) goto LAB_005ecf06;
                      iVar4 = *piVar9;
                    }
                  }
                }
              }
              else {
LAB_005ecf06:
                if (*(int *)(local_94 + 0x18) != 0) {
                  if ((DAT_00658f8c != 0) && (DAT_00658f94 < 4)) {
                    FUN_005ed710(param_1,local_94,SUB84(_DAT_00659750,0),DAT_00659754);
                  }
                  if (DAT_00658f90 != 0) {
                    iVar4 = *(int *)(local_94 + 0x44);
                    if (iVar4 != 0) {
                      local_98 = (int *)(iVar4 + 4);
                      iVar4 = *(int *)(iVar4 + 4);
                      while (iVar4 != 0) {
                        DAT_0065975c = (int)((ulonglong)_DAT_00659758 >> 0x20);
                        iVar5 = DAT_0065975c;
                        local_90 = (int)DAT_00659758;
                        local_98 = local_98 + 1;
                        uVar3 = *(undefined4 *)(local_94 + 0x18);
                        iStack_8c = DAT_0065975c;
                        local_78[0] = 0;
                        local_78[1] = 0x3ff00000;
                        local_78[2] = 0;
                        local_78[3] = 0;
                        local_78[4] = 0;
                        local_78[5] = 0;
                        local_20 = 0;
                        local_1c = 0x3ff00000;
                        local_18 = 0;
                        local_14 = 0x3ff00000;
                        local_10 = 0;
                        local_c = 0;
                        iVar6 = (int)DAT_00659758;
                        FUN_005f1640(param_1,iVar4,uVar3,0,iVar6,iVar5,local_78);
                        FUN_005f1640(param_1,iVar4,uVar3,0,-(double)CONCAT44(iStack_8c,local_90),
                                     &local_20);
                        iVar4 = *local_98;
                      }
                    }
                    iVar4 = *(int *)(local_94 + 0x40);
                    if (iVar4 != 0) {
                      local_98 = (int *)(iVar4 + 4);
                      iVar4 = *(int *)(iVar4 + 4);
                      while (iVar4 != 0) {
                        DAT_0065975c = (int)((ulonglong)_DAT_00659758 >> 0x20);
                        uVar1 = DAT_0065975c;
                        local_80 = DAT_00659758;
                        local_98 = local_98 + 1;
                        uVar3 = *(undefined4 *)(local_94 + 0x18);
                        uStack_7c = DAT_0065975c;
                        local_58 = 0;
                        local_54 = 0x3ff00000;
                        local_50 = 0;
                        local_4c = 0;
                        local_48 = 0;
                        local_44 = 0;
                        local_40 = 0;
                        local_3c = 0x3ff00000;
                        local_38 = 0;
                        local_34 = 0x3ff00000;
                        local_30 = 0;
                        local_2c = 0;
                        piVar9 = DAT_00659758;
                        FUN_005f1640(param_1,iVar4,uVar3,0,piVar9,uVar1,&local_58);
                        FUN_005f1640(param_1,iVar4,uVar3,0,-(double)CONCAT44(uStack_7c,local_80),
                                     &local_40);
                        iVar4 = *local_98;
                      }
                    }
                  }
                }
              }
LAB_005ed14f:
              local_94 = *local_84;
            }
          }
        }
        FUN_005d0f70(&local_24);
      }
      DAT_00659780 = DAT_00659780 + 1;
      return;
    }
    break;
  case 8:
  case 10:
  case 0xf:
  case 0x19:
    FUN_00553791(param_1,&DAT_0065098c,local_98);
    return;
  case 9:
  case 0xb:
  case 0xc:
    if (DAT_00658ed8 == 0) {
      FUN_00553791(param_1,s__d__d_00650fdc,(undefined1 *)((int)DAT_006590ec + 1),local_98);
      return;
    }
    FUN_00553791(param_1,s__s____s_begin__d__d_real_00650a50,&DAT_00659208,&DAT_00659108,local_98,
                 (undefined1 *)((int)DAT_006590ec + 1));
    return;
  case 0xd:
    if (DAT_006590c8 != 0) {
      FUN_004238b0(s_qhull_warning__writing_Delaunay__00650a70);
    }
    DAT_00659764 = DAT_006596fc;
    if (3 < (int)DAT_006590ec) {
      FUN_00553791(param_1,&DAT_0065098c,(int)local_84 + local_94);
      return;
    }
  case 3:
    FUN_00553791(param_1,&DAT_0065098c,local_98);
    return;
  case 0xe:
    if ((int)DAT_006590ec < 4) {
      if (DAT_006590c8 != 0) {
        FUN_004238b0(s_qhull_warning__output_is_the_Del_00650a18);
      }
      FUN_00553791();
      DAT_00659764 = 0;
      return;
    }
    break;
  case 0x10:
  case 0x18:
    if (DAT_006590c8 == 0) {
      local_88 = DAT_006590ec;
      if ((param_2 == 0x10) || (DAT_006590ec == (int *)0x2)) {
        iVar4 = (int)local_80 / 2;
        piVar9 = local_98;
        iVar5 = FUN_005d0e40(DAT_0065979c,local_98,iVar4);
        uVar11 = CONCAT44(piVar9,iVar5 + DAT_006590f4);
      }
      else {
        iVar4 = FUN_005d0e40(DAT_0065979c);
        DAT_00659764 = iVar4 + DAT_006590f4;
        if (DAT_00658ef0 != 0) {
          local_88 = (int *)((int)local_88 + -1);
        }
        iVar4 = (int)local_80 / 2;
        uVar11 = CONCAT44(local_94 + (int)local_84,
                          (undefined1 *)((DAT_00659764 - (int)local_84) + (int)local_98));
      }
      FUN_00553791(param_1,s__d__d__d__d_00650a04,local_88,uVar11,iVar4);
      local_84 = DAT_006590f8 + DAT_006590f4 * (int)DAT_006590ec * 2;
      piVar9 = DAT_006590f8;
      if (DAT_006590f8 < local_84) {
        do {
          iVar4 = DAT_00659698;
          if ((DAT_00659698 != 0) && (piVar9 != (int *)0x0)) {
            if (local_88 != (int *)0x0) {
              local_80 = local_88;
              piVar10 = piVar9;
              do {
                iStack_8c = piVar10[1];
                local_90 = *piVar10;
                piVar10 = piVar10 + 2;
                FUN_00553791(iVar4,s__6_16g_0064efb8,local_90,iStack_8c);
                local_80 = (int *)((int)local_80 + -1);
              } while (local_80 != (int *)0x0);
            }
            FUN_00553791();
          }
          piVar9 = piVar9 + (int)DAT_006590ec * 2;
        } while (piVar9 < local_84);
      }
      if (DAT_0065979c != 0) {
        piVar9 = *(int **)(DAT_0065979c + 4);
        piVar10 = (int *)(DAT_0065979c + 4);
        iVar4 = DAT_00659698;
        while (DAT_00659698 = iVar4, piVar9 != (int *)0x0) {
          local_98 = piVar10 + 1;
          if ((iVar4 != 0) && (piVar10 = local_88, piVar9 != (int *)0x0)) {
            for (; piVar10 != (int *)0x0; piVar10 = (int *)((int)piVar10 + -1)) {
              iStack_8c = piVar9[1];
              local_90 = *piVar9;
              piVar9 = piVar9 + 2;
              FUN_00553791(iVar4,s__6_16g_0064efb8,local_90,iStack_8c);
            }
            FUN_00553791();
          }
          piVar10 = local_98;
          iVar4 = DAT_00659698;
          piVar9 = (int *)*local_98;
        }
      }
      if (param_2 != 0x18) {
        return;
      }
      if ((int)DAT_006590ec < 3) {
        return;
      }
      iVar4 = DAT_006596b0;
      if (DAT_006596b0 == 0) {
        return;
      }
      do {
        if (*(int *)(iVar4 + 0x30) == 0) {
          return;
        }
        if (((*(uint *)(iVar4 + 0x50) & 0x1000) == 0) && (*(int *)(iVar4 + 0x48) != 0)) {
          FUN_005ed5b0(DAT_00659698,0x18,0,iVar4);
        }
        piVar9 = (int *)(iVar4 + 0x30);
        iVar4 = *piVar9;
      } while (*piVar9 != 0);
      return;
    }
    break;
  case 0x12:
    FUN_00553791(param_1,s__d__d_00650fdc,DAT_006590ec,local_98);
    return;
  case 0x13:
    FUN_00553791(param_1,&DAT_0065098c,local_90);
    return;
  case 0x14:
    if (DAT_006590c8 != 0) {
      if (DAT_00658ed8 == 0) {
        FUN_00553791(param_1,s__d__d_00650fdc,(undefined1 *)((int)DAT_006590ec + -1),local_98);
        return;
      }
      FUN_00553791(param_1,s__s____s_begin__d__d_real_006509e8,&DAT_00659208,&DAT_00659108,local_98,
                   DAT_006590ec);
      return;
    }
  }
  pcVar12 = s_qhull_internal_error__qh_printbe_00650998;
  piVar9 = DAT_006590ec;
  FUN_004238b0();
  FUN_005dbda0(5,0,0,pcVar12,piVar9);
switchD_005ec093_caseD_0:
  return;
}


