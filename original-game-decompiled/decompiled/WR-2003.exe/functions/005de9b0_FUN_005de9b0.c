
/* ==== FUN_005de9b0 @ 005de9b0 ==== 
 * signature: undefined FUN_005de9b0(void)
 * body: 005de9b0-005decd5
 */

void __fastcall FUN_005de9b0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  if (2 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_updatevertices__delete_interi_006566e4,param_1);
  }
  iVar6 = DAT_00667d78;
  piVar7 = DAT_00667d98;
  if (DAT_00667bc8 == 0) {
    for (; (iVar6 != 0 && ((*(uint *)(iVar6 + 0x50) & 0x400) != 0)); iVar6 = *(int *)(iVar6 + 0x30))
    {
      iVar4 = *(int *)(iVar6 + 0x34);
      if (iVar4 != 0) {
        iVar3 = *(int *)(iVar4 + 4);
        piVar7 = (int *)(iVar4 + 8);
        while (iVar3 != 0) {
          if ((*(uint *)(iVar3 + 0x14) & 0x18000000) == 0) {
            *(uint *)(iVar3 + 0x14) = *(uint *)(iVar3 + 0x14) | 0x8000000;
            FUN_005dbc20(&DAT_00667e58,iVar3);
            if (1 < DAT_006675d0) {
              uVar1 = *(uint *)(iVar3 + 8);
              if (uVar1 == 0) {
                iVar4 = -3;
              }
              else if (uVar1 == DAT_00667d58) {
                iVar4 = -2;
              }
              else if ((uVar1 < DAT_006677b0) ||
                      (DAT_006677b0 + DAT_006677a4 * DAT_006677ac * 8 <= uVar1)) {
                iVar4 = FUN_005dc330(DAT_00667e54,uVar1);
                if (iVar4 == -1) {
                  iVar4 = -1;
                }
                else {
                  iVar4 = iVar4 + DAT_006677ac;
                }
              }
              else {
                iVar4 = (int)(CONCAT44((int)(uVar1 - DAT_006677b0) >> 0x1f,
                                       (int)(uVar1 - DAT_006677b0) >> 3) / (longlong)DAT_006677a4);
              }
              FUN_005592e1(DAT_00667d54,s_qh_updatevertices__delete_vertex_006566b0,iVar4,
                           *(uint *)(iVar3 + 0x14) & 0xffffff,*(undefined4 *)(iVar6 + 0x4c));
            }
          }
          iVar3 = *piVar7;
          piVar7 = piVar7 + 1;
        }
      }
    }
  }
  else {
    for (; (iVar6 = DAT_00667d74, piVar7 != (int *)0x0 && (*piVar7 != 0)); piVar7 = (int *)*piVar7)
    {
      iVar6 = piVar7[3];
      if (iVar6 != 0) {
        iVar4 = *(int *)(iVar6 + 4);
        piVar5 = (int *)(iVar6 + 8);
        while (iVar4 != 0) {
          if ((*(uint *)(iVar4 + 0x50) & 0x400) != 0) {
            piVar5[-1] = 0;
          }
          iVar4 = *piVar5;
          piVar5 = piVar5 + 1;
        }
      }
      FUN_005dbe60(piVar7[3]);
    }
    for (; (iVar6 != 0 && (*(int *)(iVar6 + 0x30) != 0)); iVar6 = *(int *)(iVar6 + 0x30)) {
      if (*(int *)(iVar6 + 0x34) != 0) {
        piVar7 = (int *)(*(int *)(iVar6 + 0x34) + 4);
        iVar4 = *piVar7;
        while (iVar4 != 0) {
          piVar7 = piVar7 + 1;
          FUN_005dbc20(iVar4 + 0xc,iVar6);
          iVar4 = *piVar7;
        }
      }
    }
    iVar6 = DAT_00667d78;
    if (DAT_00667d78 != 0) {
      while ((*(uint *)(iVar6 + 0x50) & 0x400) != 0) {
        iVar4 = *(int *)(iVar6 + 0x34);
        if (iVar4 != 0) {
          piVar7 = (int *)(iVar4 + 4);
          iVar4 = *(int *)(iVar4 + 4);
          while (iVar4 != 0) {
            piVar7 = piVar7 + 1;
            if ((*(uint *)(iVar4 + 0x14) & 0x18000000) == 0) {
              iVar3 = *(int *)(iVar4 + 0xc);
              if (iVar3 != 0) {
                iVar2 = *(int *)(iVar3 + 4);
                piVar5 = (int *)(iVar3 + 4);
                if (iVar2 != 0) {
                  do {
                    piVar5 = piVar5 + 1;
                    if ((*(byte *)(iVar2 + 0x51) & 4) == 0) break;
                    iVar2 = *piVar5;
                  } while (iVar2 != 0);
                  if (iVar2 != 0) {
                    FUN_005dbf30(iVar3,iVar6);
                    goto LAB_005deb9f;
                  }
                }
              }
              *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x8000000;
              FUN_005dbc20(&DAT_00667e58,iVar4);
              if (1 < DAT_006675d0) {
                uVar1 = *(uint *)(iVar4 + 8);
                if (uVar1 == 0) {
                  iVar3 = -3;
                }
                else if (uVar1 == DAT_00667d58) {
                  iVar3 = -2;
                }
                else if ((uVar1 < DAT_006677b0) ||
                        (DAT_006677b0 + DAT_006677a4 * DAT_006677ac * 8 <= uVar1)) {
                  iVar3 = FUN_005dc330(DAT_00667e54,uVar1);
                  if (iVar3 == -1) {
                    iVar3 = -1;
                  }
                  else {
                    iVar3 = iVar3 + DAT_006677ac;
                  }
                }
                else {
                  iVar3 = (int)(CONCAT44((int)(uVar1 - DAT_006677b0) >> 0x1f,
                                         (int)(uVar1 - DAT_006677b0) >> 3) / (longlong)DAT_006677a4)
                  ;
                }
                FUN_005592e1(DAT_00667d54,s_qh_updatevertices__delete_vertex_006566b0,iVar3,
                             *(uint *)(iVar4 + 0x14) & 0xffffff,*(undefined4 *)(iVar6 + 0x4c));
              }
            }
LAB_005deb9f:
            iVar4 = *piVar7;
          }
        }
        iVar6 = *(int *)(iVar6 + 0x30);
        if (iVar6 == 0) {
          return;
        }
      }
    }
  }
  return;
}


