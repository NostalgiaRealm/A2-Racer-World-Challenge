
/* ==== FUN_005d3020 @ 005d3020 ==== 
 * signature: undefined FUN_005d3020(void)
 * body: 005d3020-005d3326
 */

void FUN_005d3020(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  
  if (2 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_updatevertices__delete_interi_00648080);
  }
  iVar6 = DAT_006596c0;
  piVar7 = DAT_006596e0;
  if (DAT_00659510 == 0) {
    for (; (iVar6 != 0 && ((*(uint *)(iVar6 + 0x50) & 0x400) != 0)); iVar6 = *(int *)(iVar6 + 0x30))
    {
      iVar1 = *(int *)(iVar6 + 0x34);
      if (iVar1 != 0) {
        piVar7 = (int *)(iVar1 + 4);
        iVar1 = *(int *)(iVar1 + 4);
        while (iVar1 != 0) {
          piVar7 = piVar7 + 1;
          if ((*(uint *)(iVar1 + 0x14) & 0x18000000) == 0) {
            *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x8000000;
            FUN_005d02c0(&DAT_006597a0,iVar1);
            if (1 < DAT_00658f18) {
              uVar3 = *(uint *)(iVar1 + 8);
              if (uVar3 == 0) {
                iVar4 = -3;
              }
              else if (uVar3 == DAT_006596a0) {
                iVar4 = -2;
              }
              else if ((uVar3 < DAT_006590f8) ||
                      (DAT_006590f8 + DAT_006590ec * DAT_006590f4 * 8 <= uVar3)) {
                iVar4 = FUN_005d09d0(DAT_0065979c,uVar3);
                if (iVar4 == -1) {
                  iVar4 = -1;
                }
                else {
                  iVar4 = iVar4 + DAT_006590f4;
                }
              }
              else {
                iVar4 = (int)(CONCAT44((int)(uVar3 - DAT_006590f8) >> 0x1f,
                                       (int)(uVar3 - DAT_006590f8) >> 3) / (longlong)DAT_006590ec);
              }
              FUN_00553791(DAT_0065969c,s_qh_updatevertices__delete_vertex_00648048,iVar4,
                           *(uint *)(iVar1 + 0x14) & 0xffffff,*(undefined4 *)(iVar6 + 0x4c));
            }
          }
          iVar1 = *piVar7;
        }
      }
    }
  }
  else {
    for (; (iVar1 = DAT_006596bc, iVar6 = DAT_006596c0, piVar7 != (int *)0x0 && (*piVar7 != 0));
        piVar7 = (int *)*piVar7) {
      if (piVar7[3] != 0) {
        piVar5 = (int *)(piVar7[3] + 4);
        iVar6 = *piVar5;
        while (iVar6 != 0) {
          if ((*(uint *)(iVar6 + 0x50) & 0x400) != 0) {
            *piVar5 = 0;
          }
          iVar6 = piVar5[1];
          piVar5 = piVar5 + 1;
        }
      }
      FUN_005d0510(piVar7[3]);
    }
    for (; (DAT_006596c0 = iVar6, iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
        iVar1 = *(int *)(iVar1 + 0x30)) {
      if (*(int *)(iVar1 + 0x34) != 0) {
        piVar7 = (int *)(*(int *)(iVar1 + 0x34) + 4);
        iVar6 = *piVar7;
        while (iVar6 != 0) {
          piVar7 = piVar7 + 1;
          FUN_005d02c0(iVar6 + 0xc,iVar1);
          iVar6 = *piVar7;
        }
      }
      iVar6 = DAT_006596c0;
    }
    if (iVar6 != 0) {
      while ((*(uint *)(iVar6 + 0x50) & 0x400) != 0) {
        iVar1 = *(int *)(iVar6 + 0x34);
        if (iVar1 != 0) {
          piVar7 = (int *)(iVar1 + 4);
          iVar1 = *(int *)(iVar1 + 4);
          while (iVar1 != 0) {
            piVar7 = piVar7 + 1;
            if ((*(uint *)(iVar1 + 0x14) & 0x18000000) == 0) {
              iVar4 = *(int *)(iVar1 + 0xc);
              if (iVar4 != 0) {
                piVar5 = (int *)(iVar4 + 4);
                iVar2 = *(int *)(iVar4 + 4);
                while (iVar2 != 0) {
                  piVar5 = piVar5 + 1;
                  if ((*(byte *)(iVar2 + 0x51) & 4) == 0) {
                    FUN_005d05e0(iVar4,iVar6);
                    goto LAB_005d3200;
                  }
                  iVar2 = *piVar5;
                }
              }
              *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x8000000;
              FUN_005d02c0(&DAT_006597a0,iVar1);
              if (1 < DAT_00658f18) {
                uVar3 = *(uint *)(iVar1 + 8);
                if (uVar3 == 0) {
                  iVar4 = -3;
                }
                else if (uVar3 == DAT_006596a0) {
                  iVar4 = -2;
                }
                else if ((uVar3 < DAT_006590f8) ||
                        (DAT_006590f8 + DAT_006590ec * DAT_006590f4 * 8 <= uVar3)) {
                  iVar4 = FUN_005d09d0(DAT_0065979c,uVar3);
                  if (iVar4 == -1) {
                    iVar4 = -1;
                  }
                  else {
                    iVar4 = iVar4 + DAT_006590f4;
                  }
                }
                else {
                  iVar4 = (int)(CONCAT44((int)(uVar3 - DAT_006590f8) >> 0x1f,
                                         (int)(uVar3 - DAT_006590f8) >> 3) / (longlong)DAT_006590ec)
                  ;
                }
                FUN_00553791(DAT_0065969c,s_qh_updatevertices__delete_vertex_00648048,iVar4,
                             *(uint *)(iVar1 + 0x14) & 0xffffff,*(undefined4 *)(iVar6 + 0x4c));
              }
            }
LAB_005d3200:
            iVar1 = *piVar7;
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


