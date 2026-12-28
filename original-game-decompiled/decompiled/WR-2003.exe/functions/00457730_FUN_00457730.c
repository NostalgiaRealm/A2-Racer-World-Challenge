
/* ==== FUN_00457730 @ 00457730 ==== 
 * signature: undefined FUN_00457730(void)
 * body: 00457730-00457755
 */

undefined4 * FUN_00457730(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0058f450();
    *puVar1 = &PTR_FUN_00615d14;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


