
/* ==== FUN_004ada20 @ 004ada20 ==== 
 * signature: undefined FUN_004ada20(void)
 * body: 004ada20-004adb8e
 */

void __thiscall FUN_004ada20(int param_1,char *param_2,undefined4 param_3)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  
  if ((*(char *)(param_1 + 0x40) != '\0') && (*(char *)(param_1 + 0x41) != '\0')) {
    iVar8 = 0;
    if (*(short *)(param_1 + 0x10) != 0) {
      do {
        iVar5 = __strcmpi((char *)(*(int *)(*(int *)(*(int *)(param_1 + 0xc) + iVar8 * 4) + 8) + 6),
                          param_2);
        if (iVar5 == 0) {
          *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar8 * 4) + 0xc) = param_3;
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
            piVar3[4] = piVar3[4];
            if ((char)piVar3[7] == '\0') {
              iVar5 = *piVar3;
              fVar9 = (float10)FUN_004af4d0();
              (**(code **)(iVar5 + 0x10))((float)fVar9);
            }
            else {
              fVar1 = *(float *)(piVar3[0x11] + 0x3c);
              fVar9 = (float10)FUN_004ae730();
              (**(code **)(*piVar3 + 0x18))
                        ((float)(fVar9 * (float10)fVar1 * (float10)(float)piVar3[4]));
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
            fVar1 = (float)piVar3[4];
            piVar3[4] = (int)fVar1;
            fVar2 = *(float *)(piVar3[0x11] + 0x3c);
            iVar5 = piVar3[0x14];
            fVar4 = 1.0;
            uVar7 = (uint)*(ushort *)(iVar5 + 0x40);
            if ((char)piVar3[7] == '\0') {
              if (uVar7 != 0) {
                piVar6 = *(int **)(iVar5 + 0x3c);
                do {
                  fVar4 = fVar4 * *(float *)(*piVar6 + 0xc);
                  piVar6 = piVar6 + 1;
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
              (**(code **)(*piVar3 + 0x10))(fVar4 * fVar1 * fVar2);
            }
            else {
              if (uVar7 != 0) {
                piVar6 = *(int **)(iVar5 + 0x3c);
                do {
                  fVar4 = fVar4 * *(float *)(*piVar6 + 0xc);
                  piVar6 = piVar6 + 1;
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
              }
              (**(code **)(*piVar3 + 0x18))(fVar4 * fVar1 * fVar2);
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x5c));
      }
    }
  }
  return;
}


