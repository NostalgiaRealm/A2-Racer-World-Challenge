
/* ==== FUN_00500f60 @ 00500f60 ==== 
 * signature: undefined FUN_00500f60(void)
 * body: 00500f60-00500f95
 */

void FUN_00500f60(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar2 = DAT_00657798 & 0xffff;
  puVar4 = (undefined4 *)(DAT_00657794 + -4 + uVar2 * 4);
  puVar1 = (undefined4 *)(DAT_00657794 + uVar2 * 4);
  for (puVar3 = (undefined4 *)(DAT_00657794 + uVar2 * 4); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    *puVar4 = *puVar3;
    puVar4 = puVar4 + 1;
  }
  uVar2 = DAT_00657798 >> 0x10;
  DAT_00657798._2_2_ = (undefined2)uVar2;
  DAT_00657798._0_2_ = (short)DAT_00657798 + -1;
  return;
}


