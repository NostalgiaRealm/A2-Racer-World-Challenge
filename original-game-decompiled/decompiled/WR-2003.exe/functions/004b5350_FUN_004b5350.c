
/* ==== FUN_004b5350 @ 004b5350 ==== 
 * signature: undefined FUN_004b5350(void)
 * body: 004b5350-004b5565
 */

void __thiscall FUN_004b5350(int *param_1,char param_2)

{
  undefined1 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float10 fVar10;
  char cStack_11;
  int *local_10;
  int local_c;
  int local_8;
  float fStack_4;
  
  if ((param_1[10] != 0) && (local_c = 0, (short)param_1[1] != 0)) {
    local_8 = 0;
    local_10 = param_1;
    do {
      iVar8 = local_8 + *param_1;
      if (param_2 == '\0') {
        piVar2 = *(int **)(iVar8 + 0x14);
        iVar4 = piVar2[0x11];
        uVar1 = *(undefined1 *)(iVar8 + 0x19);
        if (*(char *)(iVar4 + 0x40) != '\0') {
          *(undefined1 *)(piVar2 + 0xf) = 0;
          if ((char)piVar2[7] != '\0') {
            iVar7 = 0;
            if (*(ushort *)(iVar4 + 8) != 0) {
              piVar9 = *(int **)(iVar4 + 4);
              do {
                if ((int *)*piVar9 == piVar2) {
                  FUN_0047b740(iVar7,1);
                  goto LAB_004b53dc;
                }
                iVar7 = iVar7 + 1;
                piVar9 = piVar9 + 1;
              } while (iVar7 < (int)(uint)*(ushort *)(iVar4 + 8));
              (**(code **)(*piVar2 + 8))();
              *(undefined1 *)(iVar8 + 0x19) = uVar1;
              param_1 = local_10;
              goto LAB_004b553a;
            }
          }
LAB_004b53dc:
          (**(code **)(*piVar2 + 8))();
          param_1 = local_10;
        }
        *(undefined1 *)(iVar8 + 0x19) = uVar1;
      }
      else if ((*(char *)(iVar8 + 0x19) != '\0') &&
              (cVar3 = (**(code **)(**(int **)(iVar8 + 0x14) + 0x2c))(), cVar3 == '\0')) {
        if (*(char *)(iVar8 + 0x18) != '\0') {
          piVar2 = *(int **)(iVar8 + 0x14);
          if (*(char *)(piVar2[0x11] + 0x40) != '\0') {
            piVar2[2] = 0;
            fStack_4 = *(float *)(piVar2[0x11] + 0x38);
            if ((char)piVar2[7] == '\0') {
              fVar10 = (float10)FUN_004b1240();
              (**(code **)(*piVar2 + 0xc))
                        ((float)((float10)*(float *)(piVar2[0x14] + 0x10) *
                                 (float10)(float)piVar2[3] * (float10)(float)piVar2[2] * fVar10 *
                                (float10)fStack_4));
            }
            else {
              fVar10 = (float10)FUN_004b1240();
              (**(code **)(*piVar2 + 0x14))
                        ((float)((float10)*(float *)(piVar2[0x14] + 0x10) *
                                 (float10)(float)piVar2[3] * (float10)(float)piVar2[2] * fVar10 *
                                (float10)fStack_4));
            }
          }
          piVar2 = *(int **)(iVar8 + 0x14);
          if (*(char *)(piVar2[0x11] + 0x40) != '\0') {
            *(undefined1 *)(piVar2 + 5) = 1;
            if ((*(char *)(piVar2[0x11] + 0x40) != '\0') && (cStack_11 = '\x01', piVar2[0x15] == 0))
            {
              iVar4 = FUN_004b2650(piVar2,piVar2[0x14],&cStack_11);
              piVar2[0x15] = iVar4;
              if (cStack_11 == '\0') goto LAB_004b5532;
            }
            cVar3 = FUN_004b1d80();
            if (cVar3 != '\0') {
              if (((char)piVar2[7] != '\0') && ((char)piVar2[0xf] == '\0')) {
                iVar4 = piVar2[0x11];
                uVar5 = *(ushort *)(iVar4 + 8) + 1;
                if (*(ushort *)(iVar4 + 10) < uVar5) {
                  uVar6 = FUN_00558420(uVar5);
                  FUN_0048de20(uVar6);
                }
                piVar9 = (int *)(*(int *)(iVar4 + 4) + (uint)*(ushort *)(iVar4 + 8) * 4);
                if (piVar9 != (int *)0x0) {
                  *piVar9 = (int)piVar2;
                }
                *(short *)(iVar4 + 8) = *(short *)(iVar4 + 8) + 1;
              }
              *(undefined1 *)(piVar2 + 0xf) = 1;
              (**(code **)(*piVar2 + 4))(1);
            }
          }
        }
LAB_004b5532:
        *(undefined1 *)(iVar8 + 0x19) = 1;
        param_1 = local_10;
      }
LAB_004b553a:
      local_c = local_c + 1;
      local_8 = local_8 + 0x1c;
    } while (local_c < (int)(uint)*(ushort *)(param_1 + 1));
  }
  return;
}


