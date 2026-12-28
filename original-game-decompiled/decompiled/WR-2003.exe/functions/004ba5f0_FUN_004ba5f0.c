
/* ==== FUN_004ba5f0 @ 004ba5f0 ==== 
 * signature: undefined FUN_004ba5f0(void)
 * body: 004ba5f0-004ba6b5
 */

void __thiscall FUN_004ba5f0(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  uVar5 = (uint)*(ushort *)(param_1 + 0x34);
  iVar4 = 0;
  if (uVar5 != 0) {
    piVar7 = *(int **)(param_1 + 0x30);
    do {
      iVar6 = 0;
      if (*piVar7 != 0) {
        iVar6 = *(int *)(*piVar7 + 8);
      }
      if (iVar6 == param_2) break;
      iVar4 = iVar4 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar4 < (int)uVar5);
  }
  if (iVar4 < (int)uVar5) {
    iVar6 = *(int *)(param_1 + 0x30);
    uVar2 = *(ushort *)(param_1 + 0x34);
    puVar9 = (undefined4 *)(iVar6 + iVar4 * 4);
    for (puVar8 = (undefined4 *)(iVar6 + 4 + iVar4 * 4);
        puVar8 != (undefined4 *)(iVar6 + (uint)uVar2 * 4); puVar8 = puVar8 + 1) {
      if (puVar8 != puVar9) {
        cVar3 = FUN_004e2000();
        if (cVar3 == '\0') {
          uVar10 = *puVar8;
        }
        else {
          uVar10 = 0;
        }
        FUN_0041bb00(uVar10);
      }
      puVar9 = puVar9 + 1;
    }
    piVar1 = (int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 4);
    for (piVar7 = piVar1 + -1; piVar7 != piVar1; piVar7 = piVar7 + 1) {
      if ((((*piVar7 != 0) && (iVar4 = *(int *)(*piVar7 + 8), iVar4 != 0)) &&
          (*(int *)(iVar4 + 4) != 0)) && (*(int *)(*(int *)(iVar4 + 4) + 4) == 2)) {
        FUN_00402110(iVar4);
      }
      FUN_0041bad0();
    }
    *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
  }
  return;
}


