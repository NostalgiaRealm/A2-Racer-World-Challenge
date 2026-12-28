
/* ==== FUN_00581bc0 @ 00581bc0 ==== 
 * signature: undefined FUN_00581bc0(void)
 * body: 00581bc0-00581be8
 */

undefined4 * FUN_00581bc0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x100);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0057e9e0();
    *puVar1 = &PTR_FUN_0061ee44;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


