
/* ==== FUN_00496df0 @ 00496df0 ==== 
 * signature: undefined FUN_00496df0(void)
 * body: 00496df0-00496efe
 */

void __thiscall FUN_00496df0(int param_1,uint param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar10 = 0;
  if (*(ushort *)(param_1 + 0x1c) != 0) {
    piVar7 = *(int **)(param_1 + 0x18);
    while (*piVar7 != param_2) {
      iVar10 = iVar10 + 1;
      piVar7 = piVar7 + 1;
      if ((int)(uint)*(ushort *)(param_1 + 0x1c) <= iVar10) {
        return;
      }
    }
    uVar2 = *(undefined4 *)((*(int **)(param_1 + 0x18))[iVar10] + 0x10);
    uVar4 = (uint)*(ushort *)(param_1 + 0x6c);
    if ((uint)*(ushort *)(param_1 + 0x6e) < uVar4 + 1) {
      uVar8 = uVar4;
      if (*(ushort *)(param_1 + 0x6c) < 2) {
        uVar8 = 1;
      }
      param_2 = uVar8 + uVar4;
      if ((uint)DAT_0063fdc4 < uVar8 + uVar4) {
        param_2 = (uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004e3200(&param_2);
      FUN_0054f320(*(int *)(param_1 + 0x68),
                   *(int *)(param_1 + 0x68) + (uint)*(ushort *)(param_1 + 0x6c) * 4,uVar5);
      FUN_0047bb80(*(undefined4 *)(param_1 + 0x68),(uint)*(ushort *)(param_1 + 0x6e) << 2);
      *(undefined4 *)(param_1 + 0x68) = uVar5;
      *(undefined2 *)(param_1 + 0x6e) = (undefined2)param_2;
    }
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x68) + (uint)*(ushort *)(param_1 + 0x6c) * 4);
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = uVar2;
    }
    *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + 1;
    iVar3 = *(int *)(param_1 + 0x18);
    uVar1 = *(ushort *)(param_1 + 0x1c);
    puVar9 = (undefined4 *)(iVar3 + iVar10 * 4);
    for (puVar6 = (undefined4 *)(iVar3 + 4 + iVar10 * 4);
        puVar6 != (undefined4 *)(iVar3 + (uint)uVar1 * 4); puVar6 = puVar6 + 1) {
      *puVar9 = *puVar6;
      puVar9 = puVar9 + 1;
    }
    *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + -1;
  }
  return;
}


