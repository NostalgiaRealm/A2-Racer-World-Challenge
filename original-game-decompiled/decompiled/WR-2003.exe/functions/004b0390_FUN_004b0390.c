
/* ==== FUN_004b0390 @ 004b0390 ==== 
 * signature: undefined FUN_004b0390(void)
 * body: 004b0390-004b052a
 */

void __thiscall FUN_004b0390(int param_1,char *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float10 fVar9;
  
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x41) != '\0')) {
    iVar8 = 0;
    if (*(short *)(param_1 + 0x10) != 0) {
      do {
        iVar5 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar8 * 4) + 8) + 6),
                          param_2);
        if (iVar5 == 0) {
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar8 * 4) + 0x10) = param_3;
          break;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x10));
    }
    if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x41) != '\0')) {
      iVar8 = 0;
      if (*(short *)(param_1 + 0x54) != 0) {
        do {
          piVar3 = *(int **)(*(int *)(param_1 + 0x50) + iVar8 * 4);
          if (*(char *)(piVar3[0x11] + 0x40) != '\0') {
            piVar3[2] = piVar3[2];
            if ((char)piVar3[7] == '\0') {
              iVar5 = *piVar3;
              fVar9 = (float10)FUN_004b20b0();
              (**(code **)(iVar5 + 0xc))((float)fVar9);
            }
            else {
              fVar1 = *(float *)(piVar3[0x11] + 0x38);
              fVar9 = (float10)FUN_004b1240();
              (**(code **)(*piVar3 + 0x14))
                        ((float)((float10)*(float *)(piVar3[0x14] + 0x10) *
                                 (float10)(float)piVar3[3] * fVar9 * (float10)fVar1 *
                                (float10)(float)piVar3[2]));
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x54));
      }
      iVar8 = 0;
      if (*(short *)(param_1 + 0x5c) != 0) {
        do {
          piVar3 = *(int **)(*(int *)(param_1 + 0x58) + iVar8 * 4);
          if (*(char *)(piVar3[0x11] + 0x40) != '\0') {
            fVar1 = (float)piVar3[2];
            piVar3[2] = (int)fVar1;
            fVar2 = *(float *)(piVar3[0x11] + 0x38);
            iVar5 = piVar3[0x14];
            fVar4 = 1.0;
            if ((char)piVar3[7] == '\0') {
              uVar6 = (uint)*(ushort *)(iVar5 + 0x40);
              if (uVar6 != 0) {
                piVar7 = *(int **)(iVar5 + 0x3c);
                do {
                  fVar4 = fVar4 * *(float *)(*piVar7 + 0x10);
                  piVar7 = piVar7 + 1;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              (**(code **)(*piVar3 + 0xc))
                        (fVar4 * *(float *)(iVar5 + 0x10) * (float)piVar3[3] * fVar1 * fVar2);
            }
            else {
              uVar6 = (uint)*(ushort *)(iVar5 + 0x40);
              if (uVar6 != 0) {
                piVar7 = *(int **)(iVar5 + 0x3c);
                do {
                  fVar4 = fVar4 * *(float *)(*piVar7 + 0x10);
                  piVar7 = piVar7 + 1;
                  uVar6 = uVar6 - 1;
                } while (uVar6 != 0);
              }
              (**(code **)(*piVar3 + 0x14))
                        (fVar4 * *(float *)(iVar5 + 0x10) * (float)piVar3[3] * fVar1 * fVar2);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x5c));
      }
    }
  }
  return;
}


