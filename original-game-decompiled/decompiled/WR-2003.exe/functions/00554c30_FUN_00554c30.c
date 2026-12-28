
/* ==== FUN_00554c30 @ 00554c30 ==== 
 * signature: undefined FUN_00554c30(void)
 * body: 00554c30-00554d1c
 */

void __thiscall FUN_00554c30(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  local_4 = param_1;
  FUN_00554890(param_2);
  param_2 = 0;
  iVar2 = FUN_00554870();
  if (iVar2 != 0) {
    do {
      uVar4 = (uint)*(ushort *)(param_1 + 0x1c);
      if ((uint)*(ushort *)(param_1 + 0x1e) < uVar4 + 1) {
        uVar5 = uVar4;
        if (*(ushort *)(param_1 + 0x1c) < 2) {
          uVar5 = 1;
        }
        uVar3 = uVar4 + uVar5;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar5) {
          uVar3 = (uint)DAT_0063fdc4;
        }
        iVar2 = FUN_0047baf0(uVar3 * 4,&local_4);
        if ((iVar2 != 0) && (local_4 != uVar3 * 4)) {
          uVar3 = local_4 >> 2;
        }
        FUN_0054f320(*(int *)(param_1 + 0x18),
                     *(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4,iVar2);
        FUN_0047bb80(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 2);
        *(int *)(param_1 + 0x18) = iVar2;
        *(short *)(param_1 + 0x1e) = (short)uVar3;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
      param_2 = param_2 + 1;
      uVar4 = FUN_00554870();
    } while (param_2 < uVar4);
  }
  return;
}


