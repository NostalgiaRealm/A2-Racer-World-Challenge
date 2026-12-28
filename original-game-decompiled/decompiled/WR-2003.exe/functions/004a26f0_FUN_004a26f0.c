
/* ==== FUN_004a26f0 @ 004a26f0 ==== 
 * signature: undefined FUN_004a26f0(void)
 * body: 004a26f0-004a2890
 */

void __thiscall FUN_004a26f0(int param_1,undefined4 *param_2,char param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  
  if (param_2 == (undefined4 *)0x0) {
    iVar9 = 0;
    if (*(short *)(param_1 + 0x5c) != 0) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x58) + iVar9 * 4);
        piVar6 = (int *)(iVar7 + 0xd8);
        if ((param_1 != 0) &&
           ((piVar1 = *(int **)(iVar7 + 0xdc), piVar3 = piVar6, piVar2 = piVar6,
            piVar1 != (int *)0x0 || (*piVar6 != 0)))) {
          while (piVar10 = piVar3, piVar10 != (int *)0x0) {
            if (*piVar10 == param_1) {
              if (piVar10 == (int *)0x0) break;
              if (piVar10 == piVar6) {
                if (piVar1 == (int *)0x0) {
                  *piVar6 = 0;
                  break;
                }
                *(int *)(iVar7 + 0xdc) = piVar1[1];
                *piVar6 = *piVar1;
                piVar10 = piVar1;
              }
              else {
                piVar2[1] = piVar10[1];
              }
              FUN_0047bb80(piVar10,8);
              break;
            }
            piVar2 = piVar10;
            piVar3 = (int *)piVar10[1];
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x5c));
    }
    FUN_004c2f80(0);
    return;
  }
  if (param_3 == '\0') {
    param_2[1] = param_2[1] + 1;
    iVar9 = 0;
    iVar7 = *(ushort *)(param_1 + 0x5c) - 1;
    if (-1 < iVar7) {
      puVar8 = *(undefined4 **)(param_1 + 0x58);
      do {
        if ((undefined4 *)*puVar8 == param_2) goto LAB_004a283c;
        iVar9 = iVar9 + 1;
        puVar8 = puVar8 + 1;
      } while (iVar9 <= iVar7);
    }
    iVar9 = -1;
LAB_004a283c:
    FUN_004019a0();
    FUN_004aef70(param_1);
    iVar7 = *(int *)(param_1 + 0x58);
    FUN_004af510(iVar7 + 4 + iVar9 * 4,iVar7 + (uint)*(ushort *)(param_1 + 0x5c) * 4,
                 iVar7 + iVar9 * 4);
    iVar9 = *(int *)(param_1 + 0x58) + (uint)*(ushort *)(param_1 + 0x5c) * 4;
    FUN_004e3370(iVar9 + -4,iVar9);
    *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + -1;
  }
  else {
    param_2[1] = param_2[1] + 1;
    uVar4 = *(ushort *)(param_1 + 0x5c) + 1;
    if (*(ushort *)(param_1 + 0x5e) < uVar4) {
      uVar5 = FUN_00558420(uVar4);
      FUN_004af460(uVar5);
    }
    puVar8 = (undefined4 *)(*(int *)(param_1 + 0x58) + (uint)*(ushort *)(param_1 + 0x5c) * 4);
    if (puVar8 != (undefined4 *)0x0) {
      *puVar8 = param_2;
      param_2[1] = param_2[1] + 1;
    }
    *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + 1;
    piVar6 = param_2 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*param_2)(1);
    }
    if (param_1 != 0) {
      if (param_2[0x36] != 0) {
        iVar9 = FUN_004af260(param_2[0x36]);
        *(undefined4 *)(iVar9 + 4) = param_2[0x37];
        param_2[0x37] = iVar9;
      }
      param_2[0x36] = param_1;
      return;
    }
  }
  return;
}


