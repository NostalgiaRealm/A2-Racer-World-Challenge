
/* ==== FUN_004bee00 @ 004bee00 ==== 
 * signature: undefined FUN_004bee00(void)
 * body: 004bee00-004bef2e
 */

void __fastcall FUN_004bee00(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0xc)) {
    if ((*(int *)(param_1 + 0x10) != 0) && (uVar9 = 0, *(int *)(param_1 + 0xc) != 0)) {
      iVar7 = 0;
      do {
        iVar2 = *(int *)(param_1 + 4);
        iVar5 = *(int *)(iVar2 + uVar9 * 4);
        if (iVar5 != 0) {
          if (*(int *)(iVar7 + iVar2) != iVar5) {
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            puVar6 = *(undefined4 **)(iVar7 + iVar2);
            if (puVar6 != (undefined4 *)0x0) {
              piVar3 = puVar6 + 1;
              *piVar3 = *piVar3 + -1;
              if (*piVar3 == 0) {
                (**(code **)*puVar6)(1);
              }
            }
            *(undefined4 *)(iVar7 + iVar2) = *(undefined4 *)(iVar2 + uVar9 * 4);
          }
          iVar7 = iVar7 + 4;
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(param_1 + 0xc));
    }
    iVar7 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 8);
    piVar3 = *(int **)(param_1 + 4);
    *(int *)(param_1 + 0xc) = iVar7;
    *(int *)(param_1 + 8) = iVar7;
    iVar5 = FUN_004799e0(iVar7 * 4);
    if (0 < iVar7) {
      iVar8 = iVar7;
      piVar10 = piVar3;
      do {
        piVar1 = (int *)((iVar5 - (int)piVar3) + (int)piVar10);
        if (piVar1 != (int *)0x0) {
          iVar4 = *piVar10;
          *piVar1 = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
        }
        puVar6 = (undefined4 *)*piVar10;
        if (puVar6 != (undefined4 *)0x0) {
          piVar1 = puVar6 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar6)(1);
          }
        }
        piVar10 = piVar10 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    if (SBORROW4(iVar7,iVar7)) {
      puVar6 = (undefined4 *)(iVar5 + iVar7 * 4);
      iVar8 = 0;
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
        }
        puVar6 = puVar6 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    for (; iVar7 < iVar2; iVar7 = iVar7 + 1) {
      puVar6 = (undefined4 *)piVar3[iVar7];
      if (puVar6 != (undefined4 *)0x0) {
        piVar10 = puVar6 + 1;
        *piVar10 = *piVar10 + -1;
        if (*piVar10 == 0) {
          (**(code **)*puVar6)(1);
        }
      }
    }
    FUN_00479a20(piVar3,iVar2 * 4);
    *(int *)(param_1 + 4) = iVar5;
  }
  return;
}


