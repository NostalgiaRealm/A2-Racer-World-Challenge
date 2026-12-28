
/* ==== FUN_004b7110 @ 004b7110 ==== 
 * signature: undefined FUN_004b7110(void)
 * body: 004b7110-004b71de
 */

void __thiscall FUN_004b7110(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  uVar7 = (uint)*(ushort *)(param_1 + 0x34);
  iVar4 = 0;
  if (uVar7 != 0) {
    piVar6 = *(int **)(param_1 + 0x30);
    do {
      iVar5 = 0;
      if (*piVar6 != 0) {
        iVar5 = *(int *)(*piVar6 + 8);
      }
      if (iVar5 == param_2) break;
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar4 < (int)uVar7);
  }
  if (iVar4 < (int)uVar7) {
    iVar5 = *(int *)(param_1 + 0x30);
    uVar2 = *(ushort *)(param_1 + 0x34);
    puVar9 = (undefined4 *)(iVar5 + iVar4 * 4);
    for (puVar8 = (undefined4 *)(iVar5 + 4 + iVar4 * 4);
        puVar8 != (undefined4 *)(iVar5 + (uint)uVar2 * 4); puVar8 = puVar8 + 1) {
      if (puVar8 != puVar9) {
        cVar3 = FUN_004bfd70();
        if (cVar3 == '\0') {
          uVar10 = *puVar8;
        }
        else {
          uVar10 = 0;
        }
        FUN_0041b330(uVar10);
      }
      puVar9 = puVar9 + 1;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 4);
    for (piVar6 = piVar1 + -1; piVar6 != piVar1; piVar6 = piVar6 + 1) {
      if ((((*piVar6 != 0) && (iVar4 = *(int *)(*piVar6 + 8), iVar4 != 0)) &&
          (*(int *)(iVar4 + 4) != 0)) && (*(int *)(*(int *)(iVar4 + 4) + 4) == 2)) {
        FUN_004020d0(iVar4);
      }
      FUN_0041b5d0();
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
  }
  return;
}


