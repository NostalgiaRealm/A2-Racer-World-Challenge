
/* ==== FUN_0050da40 @ 0050da40 ==== 
 * signature: undefined FUN_0050da40(void)
 * body: 0050da40-0050dc9c
 */

void __thiscall FUN_0050da40(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_4;
  
  local_4 = param_1;
  uVar2 = FUN_00554690();
  *(undefined4 *)(param_1 + 4) = uVar2;
  uVar2 = FUN_00554690();
  *(undefined4 *)(param_1 + 8) = uVar2;
  uVar2 = FUN_00554690();
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  iVar3 = FUN_00554690();
  *(bool *)(param_1 + 0x28) = iVar3 == 1;
  iVar3 = FUN_00554690();
  *(bool *)(param_1 + 0x29) = iVar3 == 1;
  uVar2 = FUN_00554690();
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uVar2 = FUN_00554690();
  *(undefined4 *)(param_1 + 0x30) = uVar2;
  param_2 = *(undefined4 *)(param_1 + 0xc);
  FUN_0047bb80(param_2,(uint)*(ushort *)(param_1 + 0x12) << 2);
  iVar6 = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  iVar3 = FUN_00554870();
  if (0 < iVar3) {
    do {
      param_2 = FUN_00554880(iVar6);
      FUN_0050f7f0(&param_2);
      iVar6 = iVar6 + 1;
      iVar3 = FUN_00554870();
    } while (iVar6 < iVar3);
  }
  param_2 = *(undefined4 *)(param_1 + 0x14);
  FUN_0047bb80(param_2,(uint)*(ushort *)(param_1 + 0x1a) << 2);
  iVar6 = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(int *)(param_1 + 0x14) = 0;
  iVar3 = FUN_00554870();
  if (0 < iVar3) {
    do {
      param_2 = FUN_00554880(iVar6);
      uVar4 = *(ushort *)(param_1 + 0x18) + 1;
      if (*(ushort *)(param_1 + 0x1a) < uVar4) {
        uVar2 = FUN_00558420(uVar4);
        FUN_0048de20(uVar2);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x14) + (uint)*(ushort *)(param_1 + 0x18) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_2;
      }
      *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + 1;
      iVar6 = iVar6 + 1;
      iVar3 = FUN_00554870();
    } while (iVar6 < iVar3);
  }
  param_2 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0047bb80(param_2,(uint)*(ushort *)(param_1 + 0x22) << 2);
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar6 = 0;
  iVar3 = FUN_00554870();
  if (0 < iVar3) {
    do {
      iVar3 = FUN_00423d90(0x10);
      if (iVar3 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_0050dd40();
      }
      uVar2 = FUN_00554c00(iVar6);
      FUN_0050dd80(uVar2);
      uVar4 = (uint)*(ushort *)(param_1 + 0x20);
      if ((uint)*(ushort *)(param_1 + 0x22) < uVar4 + 1) {
        uVar5 = uVar4;
        if (*(ushort *)(param_1 + 0x20) < 2) {
          uVar5 = 1;
        }
        local_4 = uVar4 + uVar5;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar5) {
          local_4 = (uint)DAT_0063fdc4;
        }
        uVar2 = FUN_00555760(&local_4);
        FUN_0054f320(*(int *)(param_1 + 0x1c),
                     *(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x20) * 4,uVar2);
        FUN_0047bb80(*(undefined4 *)(param_1 + 0x1c),(uint)*(ushort *)(param_1 + 0x22) << 2);
        *(undefined4 *)(param_1 + 0x1c) = uVar2;
        *(undefined2 *)(param_1 + 0x22) = (undefined2)local_4;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x20) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_2;
      }
      *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
      iVar6 = iVar6 + 1;
      iVar3 = FUN_00554870();
    } while (iVar6 < iVar3);
  }
  return;
}


