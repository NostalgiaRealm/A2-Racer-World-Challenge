
/* ==== FUN_00497a00 @ 00497a00 ==== 
 * signature: undefined FUN_00497a00(void)
 * body: 00497a00-00497a28
 */

undefined4 * FUN_00497a00(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xc4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00490ab0();
    *puVar1 = &PTR_FUN_00618050;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


