
/* ==== FUN_004a02a0 @ 004a02a0 ==== 
 * signature: undefined FUN_004a02a0(void)
 * body: 004a02a0-004a0421
 */

void __thiscall FUN_004a02a0(int param_1,undefined4 *param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int *piVar11;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar10 = 0;
    if (*(short *)(param_1 + 0x5c) != 0) {
      do {
        iVar8 = *(int *)(*(int *)(param_1 + 0x58) + iVar10 * 4);
        piVar1 = *(int **)(iVar8 + 0xdc);
        piVar7 = (int *)(iVar8 + 0xd8);
        piVar4 = piVar7;
        piVar11 = piVar7;
        if (piVar1 != (int *)0x0) goto LAB_004a02d4;
        piVar3 = piVar7;
        piVar2 = (int *)*piVar7;
        while (piVar4 = piVar3, piVar2 != (int *)0x0) {
LAB_004a02d4:
          if (*piVar4 == param_1) {
            if (piVar4 == piVar7) {
              if (piVar1 == (int *)0x0) {
                *piVar7 = 0;
                break;
              }
              *(int *)(iVar8 + 0xdc) = piVar1[1];
              *piVar7 = *piVar1;
              piVar4 = piVar1;
            }
            else {
              piVar11[1] = piVar4[1];
            }
            FUN_00479a20(piVar4,8);
            break;
          }
          piVar3 = (int *)piVar4[1];
          piVar11 = piVar4;
          piVar2 = piVar3;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)(uint)*(ushort *)(param_1 + 0x5c));
    }
    FUN_004acac0(0);
    return;
  }
  if (param_3 == '\0') {
    param_2[1] = param_2[1] + 1;
    iVar8 = *(ushort *)(param_1 + 0x5c) - 1;
    iVar10 = 0;
    if (-1 < iVar8) {
      puVar9 = *(undefined4 **)(param_1 + 0x58);
      do {
        if ((undefined4 *)*puVar9 == param_2) goto LAB_004a03d1;
        iVar10 = iVar10 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar10 <= iVar8);
    }
    iVar10 = -1;
LAB_004a03d1:
    FUN_00401960();
    FUN_004ac860(param_1);
    iVar8 = *(int *)(param_1 + 0x58);
    FUN_004acd30(iVar8 + 4 + iVar10 * 4,iVar8 + (uint)*(ushort *)(param_1 + 0x5c) * 4,
                 iVar8 + iVar10 * 4);
    iVar10 = *(int *)(param_1 + 0x58) + (uint)*(ushort *)(param_1 + 0x5c) * 4;
    FUN_004f7bc0(iVar10 + -4,iVar10);
    *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + -1;
  }
  else {
    param_2[1] = param_2[1] + 1;
    uVar5 = *(ushort *)(param_1 + 0x5c) + 1;
    if (*(ushort *)(param_1 + 0x5e) < uVar5) {
      uVar6 = FUN_004bf5f0(uVar5);
      FUN_004de710(uVar6);
    }
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x58) + (uint)*(ushort *)(param_1 + 0x5c) * 4);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = param_2;
      param_2[1] = param_2[1] + 1;
    }
    *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + 1;
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
    if (param_1 != 0) {
      if (param_2[0x36] != 0) {
        iVar10 = FUN_004acbf0(param_2[0x36]);
        *(undefined4 *)(iVar10 + 4) = param_2[0x37];
        param_2[0x37] = iVar10;
      }
      param_2[0x36] = param_1;
      return;
    }
  }
  return;
}


