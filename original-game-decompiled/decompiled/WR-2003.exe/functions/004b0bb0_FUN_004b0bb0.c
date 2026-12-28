
/* ==== FUN_004b0bb0 @ 004b0bb0 ==== 
 * signature: undefined FUN_004b0bb0(void)
 * body: 004b0bb0-004b0cfb
 */

void __thiscall FUN_004b0bb0(int param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float fVar5;
  uint uVar6;
  int *piVar7;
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
            fVar9 = (float10)FUN_004b20b0();
            (**(code **)(iVar4 + 0xc))((float)fVar9);
          }
          else {
            fVar1 = *(float *)(piVar3[0x11] + 0x38);
            fVar9 = (float10)FUN_004b1240();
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
          piVar3[2] = (int)fVar1;
          fVar2 = *(float *)(piVar3[0x11] + 0x38);
          iVar4 = piVar3[0x14];
          fVar5 = 1.0;
          if ((char)piVar3[7] == '\0') {
            uVar6 = (uint)*(ushort *)(iVar4 + 0x40);
            if (uVar6 != 0) {
              piVar7 = *(int **)(iVar4 + 0x3c);
              do {
                fVar5 = fVar5 * *(float *)(*piVar7 + 0x10);
                piVar7 = piVar7 + 1;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
            }
            (**(code **)(*piVar3 + 0xc))
                      (fVar5 * *(float *)(iVar4 + 0x10) * (float)piVar3[3] * fVar1 * fVar2);
          }
          else {
            uVar6 = (uint)*(ushort *)(iVar4 + 0x40);
            if (uVar6 != 0) {
              piVar7 = *(int **)(iVar4 + 0x3c);
              do {
                fVar5 = fVar5 * *(float *)(*piVar7 + 0x10);
                piVar7 = piVar7 + 1;
                uVar6 = uVar6 - 1;
              } while (uVar6 != 0);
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


