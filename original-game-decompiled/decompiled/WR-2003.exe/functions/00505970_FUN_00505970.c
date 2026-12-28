
/* ==== FUN_00505970 @ 00505970 ==== 
 * signature: undefined FUN_00505970(void)
 * body: 00505970-00505a55
 */

undefined4 FUN_00505970(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_4;
  
  uVar2 = FUN_00505950();
  uVar3 = DAT_00665d0c & 0xffff;
  if (DAT_00665d0c >> 0x10 < uVar3 + 1) {
    uVar6 = uVar3;
    if (uVar3 < 2) {
      uVar6 = 1;
    }
    uVar5 = uVar3 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar3 + uVar6) {
      uVar5 = (uint)DAT_0063fdc4;
    }
    iVar4 = FUN_0047baf0(uVar5 * 4,&local_4);
    if ((iVar4 != 0) && (local_4 != uVar5 * 4)) {
      uVar5 = local_4 >> 2;
    }
    FUN_0054f320(DAT_00665d08,DAT_00665d08 + (DAT_00665d0c & 0xffff) * 4,iVar4);
    FUN_0047bb80(DAT_00665d08,(DAT_00665d0c >> 0x10) << 2);
    DAT_00665d0c = CONCAT22((short)uVar5,(short)DAT_00665d0c);
    DAT_00665d08 = iVar4;
  }
  puVar1 = (undefined4 *)(DAT_00665d08 + (DAT_00665d0c & 0xffff) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  DAT_00665d0c._0_2_ = (short)DAT_00665d0c + 1;
  return uVar2;
}


