
/* ==== FUN_004979d0 @ 004979d0 ==== 
 * signature: undefined FUN_004979d0(void)
 * body: 004979d0-004979f8
 */

undefined4 * FUN_004979d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xc4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00490ab0();
    *puVar1 = &PTR_FUN_00618030;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


