
/* ==== FUN_004adfe0 @ 004adfe0 ==== 
 * signature: undefined FUN_004adfe0(void)
 * body: 004adfe0-004ae120
 */

void __thiscall FUN_004adfe0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x41) != '\0')) {
    iVar8 = 0;
    *(undefined4 *)(param_1 + 0x38) = param_2;
    if (*(short *)(param_1 + 0x54) != 0) {
      do {
        piVar3 = *(int **)(*(int *)(param_1 + 0x50) + iVar8 * 4);
        if (*(char *)(piVar3[0x11] + 0x40) != '\0') {
          piVar3[2] = piVar3[2];
          if ((char)piVar3[7] == '\0') {
            iVar4 = *piVar3;
            fVar9 = (float10)FUN_004af490();
            (**(code **)(iVar4 + 0xc))((float)fVar9);
          }
          else {
            fVar1 = *(float *)(piVar3[0x11] + 0x38);
            fVar9 = (float10)FUN_004ae710();
            (**(code **)(*piVar3 + 0x14))
                      ((float)((float10)*(float *)(piVar3[0x14] + 0x10) * (float10)(float)piVar3[3]
                               * (float10)(float)piVar3[2] * fVar9 * (float10)fVar1));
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
          iVar4 = piVar3[0x14];
          piVar3[2] = (int)fVar1;
          fVar2 = *(float *)(piVar3[0x11] + 0x38);
          fVar5 = 1.0;
          uVar7 = (uint)*(ushort *)(iVar4 + 0x40);
          if ((char)piVar3[7] == '\0') {
            if (uVar7 != 0) {
              piVar6 = *(int **)(iVar4 + 0x3c);
              do {
                fVar5 = fVar5 * *(float *)(*piVar6 + 0x10);
                piVar6 = piVar6 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            (**(code **)(*piVar3 + 0xc))
                      (fVar5 * *(float *)(iVar4 + 0x10) * (float)piVar3[3] * fVar1 * fVar2);
          }
          else {
            if (uVar7 != 0) {
              piVar6 = *(int **)(iVar4 + 0x3c);
              do {
                fVar5 = fVar5 * *(float *)(*piVar6 + 0x10);
                piVar6 = piVar6 + 1;
                uVar7 = uVar7 - 1;
              } while (uVar7 != 0);
            }
            (**(code **)(*piVar3 + 0x14))
                      (fVar5 * *(float *)(iVar4 + 0x10) * (float)piVar3[3] * fVar1 * fVar2);
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x5c));
    }
  }
  return;
}


