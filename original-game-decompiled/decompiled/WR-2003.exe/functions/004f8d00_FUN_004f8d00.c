
/* ==== FUN_004f8d00 @ 004f8d00 ==== 
 * signature: undefined FUN_004f8d00(void)
 * body: 004f8d00-004f8e4c
 */

void __thiscall FUN_004f8d00(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *local_14;
  
  uVar2 = *(undefined4 *)((int)param_2 + 0x20);
  uVar3 = *(undefined4 *)((int)param_2 + 0x24);
  uVar4 = *(undefined4 *)((int)param_2 + 0x28);
  uVar7 = (uint)*(ushort *)(param_1 + 0x14);
  if ((uint)*(ushort *)(param_1 + 0x16) < uVar7 + 1) {
    uVar9 = uVar7;
    if (*(ushort *)(param_1 + 0x14) < 2) {
      uVar9 = 1;
    }
    uVar10 = uVar9 + uVar7;
    if ((uint)DAT_0063fdc4 < uVar9 + uVar7) {
      uVar10 = (uint)DAT_0063fdc4;
    }
    FUN_004fc3b0(uVar10);
  }
  puVar8 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x14) * 0x10 + *(int *)(param_1 + 0x10));
  if (puVar8 != (undefined4 *)0x0) {
    *puVar8 = 0x3f800000;
    puVar8[1] = uVar2;
    puVar8[2] = uVar3;
    puVar8[3] = uVar4;
  }
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
  if ((*(char *)(*(int *)(param_1 + 0xc) + 0x34) != '\0') &&
     (uVar1 = *(ushort *)(param_1 + 0x14), 3 < uVar1)) {
    iVar13 = uVar1 - 3;
    cVar6 = FUN_004f8fb0(iVar13);
    if (cVar6 != '\0') {
      iVar5 = *(int *)(param_1 + 0x10);
      puVar8 = (undefined4 *)((uVar1 - 2) * 0x10 + iVar5);
      puVar11 = (undefined4 *)(iVar13 * 0x10 + iVar5);
      puVar12 = (undefined4 *)((uint)*(ushort *)(param_1 + 0x14) * 0x10 + iVar5);
      if (puVar8 != puVar12) {
        param_2 = puVar11 + 1;
        local_14 = puVar8 + 1;
        do {
          *puVar11 = *puVar8;
          *param_2 = *local_14;
          param_2[1] = local_14[1];
          param_2[2] = local_14[2];
          param_2 = param_2 + 4;
          puVar8 = puVar8 + 4;
          local_14 = local_14 + 4;
          puVar11 = puVar11 + 4;
        } while (puVar8 != puVar12);
      }
      *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + -1;
    }
  }
  return;
}


