
/* ==== FUN_004c16c0 @ 004c16c0 ==== 
 * signature: undefined FUN_004c16c0(void)
 * body: 004c16c0-004c17c5
 */

undefined4 __thiscall FUN_004c16c0(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  char cVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *unaff_EBX;
  uint uVar9;
  
  piVar4 = param_2;
  uVar9 = 0;
  if (param_2[0x3c] != 0) {
    do {
      piVar1 = *(int **)(piVar4[0x3a] + uVar9 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar6 = (undefined *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined *)0x0;
            puVar6 = *(undefined **)(puVar6 + 4)) {
          if (puVar6 == &DAT_00665818) {
            bVar3 = 1;
            goto LAB_004c1702;
          }
        }
        bVar3 = 0;
LAB_004c1702:
        uVar7 = -(uint)bVar3 & (uint)piVar1;
        if (uVar7 != 0) {
          *(int *)(uVar7 + 4) = *(int *)(uVar7 + 4) + 1;
          puVar8 = *(undefined4 **)(param_1 + 0x10);
          if (puVar8 != (undefined4 *)0x0) {
            piVar1 = puVar8 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar8 != (undefined4 *)0x0)) {
              (**(code **)*puVar8)(1);
            }
          }
          *(uint *)(param_1 + 0x10) = uVar7;
          (**(code **)(*piVar4 + 0xa0))(&param_2,uVar7);
          if (unaff_EBX == (undefined4 *)0x0) {
            return 1;
          }
          iVar2 = unaff_EBX[1];
          unaff_EBX[1] = iVar2 + -1;
          if (iVar2 + -1 != 0) {
            return 1;
          }
          if (unaff_EBX == (undefined4 *)0x0) {
            return 1;
          }
          (**(code **)*unaff_EBX)(1);
          return 1;
        }
      }
      piVar1 = *(int **)(piVar4[0x3a] + uVar9 * 4);
      if (piVar1 != (int *)0x0) {
        for (puVar8 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[1]) {
          if (puVar8 == &DAT_00666f00) {
            bVar3 = 1;
            goto LAB_004c1740;
          }
        }
        bVar3 = 0;
LAB_004c1740:
        if (((-(uint)bVar3 & (uint)piVar1) != 0) &&
           (cVar5 = FUN_004c16c0(-(uint)bVar3 & (uint)piVar1), cVar5 != '\0')) {
          return 1;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)piVar4[0x3c]);
  }
  return 0;
}


