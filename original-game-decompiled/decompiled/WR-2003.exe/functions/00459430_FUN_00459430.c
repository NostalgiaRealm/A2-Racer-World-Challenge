
/* ==== FUN_00459430 @ 00459430 ==== 
 * signature: undefined FUN_00459430(void)
 * body: 00459430-0045947a
 */

undefined4 * FUN_00459430(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0057c060();
    *puVar1 = &PTR_FUN_00615d44;
    puVar1[5] = 0;
    puVar1[6] = 0;
    FUN_00459500(puVar1);
    return puVar1;
  }
  FUN_00459500(0);
  return (undefined4 *)0x0;
}


