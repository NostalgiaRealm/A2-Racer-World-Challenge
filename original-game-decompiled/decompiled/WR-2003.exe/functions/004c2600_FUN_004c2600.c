
/* ==== FUN_004c2600 @ 004c2600 ==== 
 * signature: undefined FUN_004c2600(void)
 * body: 004c2600-004c2745
 */

void __fastcall FUN_004c2600(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  
  if (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0xc)) {
    if ((*(int *)(param_1 + 0x10) != 0) && (uVar10 = 0, *(int *)(param_1 + 0xc) != 0)) {
      iVar7 = 0;
      do {
        iVar2 = *(int *)(param_1 + 4);
        iVar5 = *(int *)(iVar2 + uVar10 * 4);
        if (iVar5 != 0) {
          if (*(int *)(iVar7 + iVar2) != iVar5) {
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            puVar6 = *(undefined4 **)(iVar7 + iVar2);
            if (puVar6 != (undefined4 *)0x0) {
              piVar3 = puVar6 + 1;
              *piVar3 = *piVar3 + -1;
              if ((*piVar3 == 0) && (puVar6 != (undefined4 *)0x0)) {
                (**(code **)*puVar6)(1);
              }
            }
            *(undefined4 *)(iVar7 + iVar2) = *(undefined4 *)(iVar2 + uVar10 * 4);
          }
          iVar7 = iVar7 + 4;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(param_1 + 0xc));
    }
    iVar7 = *(int *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 8);
    piVar3 = *(int **)(param_1 + 4);
    *(int *)(param_1 + 0xc) = iVar7;
    *(int *)(param_1 + 8) = iVar7;
    iVar5 = FUN_0047bb40(iVar7 * 4);
    if (0 < iVar7) {
      iVar9 = iVar7;
      piVar8 = piVar3;
      do {
        piVar1 = (int *)((iVar5 - (int)piVar3) + (int)piVar8);
        if (piVar1 != (int *)0x0) {
          iVar4 = *piVar8;
          *piVar1 = iVar4;
          if (iVar4 != 0) {
            *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
          }
        }
        puVar6 = (undefined4 *)*piVar8;
        if (puVar6 != (undefined4 *)0x0) {
          piVar1 = puVar6 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
            (**(code **)*puVar6)(1);
          }
        }
        piVar8 = piVar8 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (SBORROW4(iVar7,iVar7)) {
      puVar6 = (undefined4 *)(iVar5 + iVar7 * 4);
      iVar9 = 0;
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = 0;
        }
        puVar6 = puVar6 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (iVar7 < iVar2) {
      piVar8 = piVar3 + iVar7;
      iVar7 = iVar2 - iVar7;
      do {
        puVar6 = (undefined4 *)*piVar8;
        if (puVar6 != (undefined4 *)0x0) {
          piVar1 = puVar6 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
            (**(code **)*puVar6)(1);
          }
        }
        piVar8 = piVar8 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    FUN_0047bb80(piVar3,iVar2 * 4);
    *(int *)(param_1 + 4) = iVar5;
  }
  return;
}


