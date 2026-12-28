
/* ==== FUN_004ce520 @ 004ce520 ==== 
 * signature: undefined FUN_004ce520(void)
 * body: 004ce520-004ce99e
 */

void __fastcall FUN_004ce520(int param_1)

{
  float fVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  bool bVar10;
  float fStack_2c;
  float fStack_28;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (*(char *)(param_1 + 0x174) != '\0') {
    fVar1 = *(float *)(param_1 + 0x15c);
    *(undefined1 *)(param_1 + 0x174) = 0;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    iVar9 = 0;
    bVar6 = false;
    bVar5 = false;
    if (*(short *)(param_1 + 0x124) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0x120) + iVar9 * 4);
        iVar7 = piVar2[4];
        if (iVar7 == 0) {
          iVar7 = piVar2[6] + param_1;
          if (((*(char *)(piVar2[6] + 0x175 + param_1) != '\0') ||
              (*(char *)(iVar7 + 0x179) != '\0')) || (*(char *)(iVar7 + 0x181) != '\0')) {
            FUN_004d05f0(0);
            goto LAB_004ce987;
          }
          cVar8 = *(char *)(iVar7 + 0x17d);
LAB_004ce59d:
          bVar10 = cVar8 == '\0';
LAB_004ce59f:
          if (bVar10) {
LAB_004ce605:
            FUN_004d05f0(0);
          }
          else {
            FUN_004d05f0(1);
          }
        }
        else {
          if (iVar7 == 1) {
            bVar10 = *(char *)(param_1 + 0x189) == '\0';
            goto LAB_004ce59f;
          }
          if (iVar7 == 2) {
            cVar8 = *(char *)(piVar2[6] + 0x175 + param_1);
            goto LAB_004ce59d;
          }
          if (iVar7 == 5) {
            if ((*(char *)(piVar2[6] + param_1 + 0x179) != '\0') &&
               (*(char *)(piVar2[6] + param_1 + 0x175) == '\0')) {
              FUN_004d05f0(1);
              goto LAB_004ce987;
            }
            goto LAB_004ce605;
          }
          if (iVar7 == 4) {
            bVar10 = *(char *)(piVar2[6] + 0x185 + param_1) == '\0';
            goto LAB_004ce59f;
          }
          if (iVar7 == 3) {
            if (*(char *)(piVar2[6] + 0x181 + param_1) == '\0') {
              if ((char)piVar2[3] != '\0') {
                *(undefined1 *)(piVar2 + 3) = 0;
                (**(code **)(*piVar2 + 8))();
              }
            }
            else if ((char)piVar2[3] != '\x01') {
              *(undefined1 *)(piVar2 + 3) = 1;
              (**(code **)(*piVar2 + 4))();
            }
          }
          else if (iVar7 == 6) {
            if ((*(float *)(param_1 + 0x164) < fVar1) && (!bVar5)) {
              if (piVar2[7] == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = *(int *)(piVar2[7] + 8);
              }
              if (*(char *)(iVar7 + 200) == '\0') {
                if ((char)piVar2[3] != '\0') {
                  *(undefined1 *)(piVar2 + 3) = 0;
                  (**(code **)(*piVar2 + 8))();
                }
                if ((char)piVar2[3] != '\x01') {
                  *(undefined1 *)(piVar2 + 3) = 1;
                  (**(code **)(*piVar2 + 4))();
                }
                FUN_004e42f0();
                fStack_18 = *(float *)(param_1 + 0x168) * 0.8;
                fStack_14 = *(float *)(param_1 + 0x16c) * 0.8;
                fStack_10 = *(float *)(param_1 + 0x170) * 0.8;
                FUN_004e42b0(&fStack_18);
                fVar3 = *(float *)(param_1 + 0x164) * 4.0 - *(float *)(param_1 + 0x164);
                fVar4 = fVar1 - *(float *)(param_1 + 0x164);
                if (fVar4 < 0.0 == (fVar4 == 0.0)) {
                  if (fVar4 < fVar3) {
                    fStack_2c = (fVar4 / fVar3) * 0.8 + 0.2;
                    if (fStack_2c <= 1.0) {
                      if (fStack_2c < 0.0) {
                        fStack_2c = 0.0;
                      }
                    }
                    else {
                      fStack_2c = 1.0;
                    }
                  }
                  else {
                    fStack_2c = 1.0;
                  }
                }
                else {
                  fStack_2c = 0.2;
                }
                FUN_004e4b50(fStack_2c);
                bVar5 = true;
              }
            }
          }
          else if (iVar7 == 7) {
            if ((*(float *)(param_1 + 0x160) < fVar1) && (!bVar6)) {
              if (piVar2[7] == 0) {
                iVar7 = 0;
              }
              else {
                iVar7 = *(int *)(piVar2[7] + 8);
              }
              if (*(char *)(iVar7 + 200) == '\0') {
                if ((char)piVar2[3] != '\0') {
                  *(undefined1 *)(piVar2 + 3) = 0;
                  (**(code **)(*piVar2 + 8))();
                }
                if ((char)piVar2[3] != '\x01') {
                  *(undefined1 *)(piVar2 + 3) = 1;
                  (**(code **)(*piVar2 + 4))();
                }
                FUN_004e42f0();
                fStack_c = *(float *)(param_1 + 0x168) * 0.8;
                fStack_8 = *(float *)(param_1 + 0x16c) * 0.8;
                fStack_4 = *(float *)(param_1 + 0x170) * 0.8;
                FUN_004e42b0(&fStack_c);
                fVar3 = *(float *)(param_1 + 0x164) - *(float *)(param_1 + 0x160);
                fVar4 = fVar1 - *(float *)(param_1 + 0x160);
                if (fVar4 < 0.0 == (fVar4 == 0.0)) {
                  if (fVar4 < fVar3) {
                    fStack_28 = (fVar4 / fVar3) * 0.9 + 0.1;
                    if (fStack_28 <= 1.0) {
                      if (fStack_28 < 0.0) {
                        fStack_28 = 0.0;
                      }
                    }
                    else {
                      fStack_28 = 1.0;
                    }
                  }
                  else {
                    fStack_28 = 1.0;
                  }
                }
                else {
                  fStack_28 = 0.1;
                }
                FUN_004e4b50(fStack_28);
                bVar6 = true;
              }
            }
          }
          else if ((iVar7 == 8) || (iVar7 == 9)) {
            if (0.5 <= *(float *)(param_1 + 400)) {
              if ((char)piVar2[3] != '\x01') {
                *(undefined1 *)(piVar2 + 3) = 1;
                (**(code **)(*piVar2 + 4))();
              }
            }
            else if ((char)piVar2[3] != '\0') {
              *(undefined1 *)(piVar2 + 3) = 0;
              (**(code **)(*piVar2 + 8))();
            }
          }
        }
LAB_004ce987:
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x124));
    }
  }
  return;
}


