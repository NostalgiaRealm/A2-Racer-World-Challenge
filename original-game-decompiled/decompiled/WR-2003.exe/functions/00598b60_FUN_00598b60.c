
/* ==== FUN_00598b60 @ 00598b60 ==== 
 * signature: undefined FUN_00598b60(void)
 * body: 00598b60-00598b8b
 */

undefined4 * FUN_00598b60(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_00618cb0;
    puVar1[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    *puVar1 = &PTR_FUN_0061f3e0;
    puVar1[3] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


