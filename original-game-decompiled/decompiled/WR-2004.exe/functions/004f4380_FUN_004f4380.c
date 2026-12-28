
/* ==== FUN_004f4380 @ 004f4380 ==== 
 * signature: undefined FUN_004f4380(void)
 * body: 004f4380-004f4498
 */

void __thiscall FUN_004f4380(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  
  uVar2 = *(undefined4 *)((int)param_2 + 0x20);
  uVar3 = *(undefined4 *)((int)param_2 + 0x24);
  uVar4 = *(undefined4 *)((int)param_2 + 0x28);
  uVar7 = (uint)*(ushort *)(param_1 + 0x14);
  if ((uint)*(ushort *)(param_1 + 0x16) < uVar7 + 1) {
    uVar10 = uVar7;
    if (uVar7 < 2) {
      uVar10 = 1;
    }
    uVar8 = uVar7 + uVar10;
    if ((uint)DAT_00631b00 < uVar7 + uVar10) {
      uVar8 = (uint)DAT_00631b00;
    }
    FUN_004f7920(uVar8);
  }
  puVar9 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x14) * 0x10 + *(int *)(param_1 + 0x10));
  if (puVar9 != (undefined4 *)0x0) {
    *puVar9 = 0x3f800000;
    puVar9[1] = uVar2;
    puVar9[2] = uVar3;
    puVar9[3] = uVar4;
  }
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
  if ((*(char *)(*(int *)(param_1 + 0xc) + 0x34) != '\0') &&
     (uVar1 = *(ushort *)(param_1 + 0x14), 3 < uVar1)) {
    iVar13 = uVar1 - 3;
    cVar6 = FUN_004f45f0(iVar13);
    if (cVar6 != '\0') {
      iVar5 = *(int *)(param_1 + 0x10);
      puVar12 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x14) * 0x10 + iVar5);
      puVar9 = (undefined4 *)((uVar1 - 2) * 0x10 + iVar5);
      puVar11 = (undefined4 *)(iVar13 * 0x10 + iVar5);
      if (puVar9 != puVar12) {
        param_2 = puVar9 + 1;
        puVar14 = puVar11 + 1;
        do {
          *puVar11 = *puVar9;
          *puVar14 = *param_2;
          puVar14[1] = param_2[1];
          puVar14[2] = param_2[2];
          puVar9 = puVar9 + 4;
          param_2 = param_2 + 4;
          puVar11 = puVar11 + 4;
          puVar14 = puVar14 + 4;
        } while (puVar9 != puVar12);
      }
      *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + -1;
    }
  }
  return;
}


