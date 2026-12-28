
/* ==== FUN_00500e70 @ 00500e70 ==== 
 * signature: undefined FUN_00500e70(void)
 * body: 00500e70-00500f55
 */

undefined4 FUN_00500e70(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_4;
  
  uVar2 = FUN_00500e50();
  uVar3 = DAT_00657798 & 0xffff;
  if (DAT_00657798 >> 0x10 < uVar3 + 1) {
    uVar6 = uVar3;
    if (uVar3 < 2) {
      uVar6 = 1;
    }
    uVar5 = uVar3 + uVar6;
    if ((uint)DAT_00631b00 < uVar3 + uVar6) {
      uVar5 = (uint)DAT_00631b00;
    }
    iVar4 = FUN_00479990(uVar5 * 4,&local_4);
    if ((iVar4 != 0) && (local_4 != uVar5 * 4)) {
      uVar5 = local_4 >> 2;
    }
    FUN_0054fdf0(DAT_00657794,DAT_00657794 + (DAT_00657798 & 0xffff) * 4,iVar4);
    FUN_00479a20(DAT_00657794,(DAT_00657798 >> 0x10) << 2);
    DAT_00657798 = CONCAT22((short)uVar5,(short)DAT_00657798);
    DAT_00657794 = iVar4;
  }
  puVar1 = (undefined4 *)(DAT_00657794 + (DAT_00657798 & 0xffff) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  DAT_00657798._0_2_ = (short)DAT_00657798 + 1;
  return uVar2;
}


