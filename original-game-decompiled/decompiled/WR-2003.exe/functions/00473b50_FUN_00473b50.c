
/* ==== FUN_00473b50 @ 00473b50 ==== 
 * signature: undefined FUN_00473b50(void)
 * body: 00473b50-00473c28
 */

void __thiscall FUN_00473b50(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x19c);
  if ((uint)*(ushort *)(param_1 + 0x19e) < uVar2 + 1) {
    uVar5 = uVar2;
    if (*(ushort *)(param_1 + 0x19c) < 2) {
      uVar5 = 1;
    }
    uVar4 = uVar2 + uVar5;
    if ((uint)DAT_0063fdc4 < uVar2 + uVar5) {
      uVar4 = (uint)DAT_0063fdc4;
    }
    local_4 = param_1;
    iVar3 = FUN_0047baf0(uVar4 * 4,&local_4);
    if ((iVar3 != 0) && (local_4 != uVar4 * 4)) {
      uVar4 = local_4 >> 2;
    }
    FUN_0054f320(*(int *)(param_1 + 0x198),
                 *(int *)(param_1 + 0x198) + (uint)*(ushort *)(param_1 + 0x19c) * 4,iVar3);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x198),(uint)*(ushort *)(param_1 + 0x19e) << 2);
    *(int *)(param_1 + 0x198) = iVar3;
    *(short *)(param_1 + 0x19e) = (short)uVar4;
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 0x198) + (uint)*(ushort *)(param_1 + 0x19c) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
  }
  *(short *)(param_1 + 0x19c) = *(short *)(param_1 + 0x19c) + 1;
  return;
}


