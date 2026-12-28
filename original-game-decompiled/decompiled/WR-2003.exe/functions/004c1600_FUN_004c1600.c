
/* ==== FUN_004c1600 @ 004c1600 ==== 
 * signature: undefined FUN_004c1600(void)
 * body: 004c1600-004c1632
 */

undefined4 * FUN_004c1600(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xe8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056bac0();
    puVar1[0x39] = 0;
    *puVar1 = &PTR_FUN_00618e8c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


