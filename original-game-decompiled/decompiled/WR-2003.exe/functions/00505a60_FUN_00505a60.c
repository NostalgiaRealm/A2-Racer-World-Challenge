
/* ==== FUN_00505a60 @ 00505a60 ==== 
 * signature: undefined FUN_00505a60(void)
 * body: 00505a60-00505ab8
 */

void FUN_00505a60(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar2 = DAT_00665d0c & 0xffff;
  puVar4 = (undefined4 *)(DAT_00665d08 + -4 + uVar2 * 4);
  puVar1 = (undefined4 *)(DAT_00665d08 + uVar2 * 4);
  for (puVar3 = (undefined4 *)(DAT_00665d08 + uVar2 * 4); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  uVar2 = DAT_00665d0c >> 0x10;
  DAT_00665d0c._2_2_ = (undefined2)uVar2;
  DAT_00665d0c._0_2_ = (short)DAT_00665d0c + -1;
  return;
}


