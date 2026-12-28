
/* ==== FUN_00497790 @ 00497790 ==== 
 * signature: undefined FUN_00497790(void)
 * body: 00497790-004977c2
 */

undefined4 * FUN_00497790(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0xe8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0056bac0();
    puVar1[0x39] = 0;
    *puVar1 = &PTR_FUN_00617f90;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


