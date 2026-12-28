
/* ==== FUN_004baa80 @ 004baa80 ==== 
 * signature: undefined FUN_004baa80(void)
 * body: 004baa80-004bac7c
 */

void __thiscall FUN_004baa80(int param_1,uint param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar3 = FUN_0047a9c0(s_FromChunk_006443e8,0);
  uVar4 = FUN_0047a9c0(s_ToChunk_006443e0,0);
  if (uVar3 < uVar4) {
    uVar7 = (uint)*(ushort *)(param_1 + 8);
    if ((uint)*(ushort *)(param_1 + 10) < uVar7 + 1) {
      uVar6 = uVar7;
      if (*(ushort *)(param_1 + 8) < 2) {
        uVar6 = 1;
      }
      param_2 = uVar6 + uVar7;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar7) {
        param_2 = (uint)DAT_0063fdc4;
      }
      uVar5 = FUN_004b7840(&param_2);
      FUN_004b7870(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8,
                   uVar5);
      FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
      *(undefined4 *)(param_1 + 4) = uVar5;
      *(undefined2 *)(param_1 + 10) = (undefined2)param_2;
    }
    puVar1 = (uint *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8);
    if (puVar1 != (uint *)0x0) {
      *puVar1 = uVar3;
      puVar1[1] = uVar4;
    }
    *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
    return;
  }
  uVar7 = (uint)*(ushort *)(param_1 + 8);
  if ((uint)*(ushort *)(param_1 + 10) < uVar7 + 1) {
    uVar6 = uVar7;
    if (*(ushort *)(param_1 + 8) < 2) {
      uVar6 = 1;
    }
    param_2 = uVar6 + uVar7;
    if ((uint)DAT_0063fdc4 < uVar6 + uVar7) {
      param_2 = (uint)DAT_0063fdc4;
    }
    uVar5 = FUN_004b7840(&param_2);
    FUN_004b7870(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8,
                 uVar5);
    FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
    *(undefined4 *)(param_1 + 4) = uVar5;
    *(undefined2 *)(param_1 + 10) = (undefined2)param_2;
  }
  puVar1 = (uint *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8);
  if (puVar1 != (uint *)0x0) {
    *puVar1 = uVar3;
    puVar1[1] = 0x7fffffff;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  uVar3 = (uint)*(ushort *)(param_1 + 8);
  if ((uint)*(ushort *)(param_1 + 10) < uVar3 + 1) {
    uVar7 = uVar3;
    if (*(ushort *)(param_1 + 8) < 2) {
      uVar7 = 1;
    }
    param_2 = uVar7 + uVar3;
    if ((uint)DAT_0063fdc4 < uVar7 + uVar3) {
      param_2 = (uint)DAT_0063fdc4;
    }
    uVar5 = FUN_004b7840(&param_2);
    FUN_004b7870(*(int *)(param_1 + 4),*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8,
                 uVar5);
    FUN_0047bb80(*(undefined4 *)(param_1 + 4),(uint)*(ushort *)(param_1 + 10) << 3);
    *(undefined4 *)(param_1 + 4) = uVar5;
    *(undefined2 *)(param_1 + 10) = (undefined2)param_2;
  }
  puVar2 = (undefined4 *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 8) * 8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = uVar4;
  }
  *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + 1;
  return;
}


