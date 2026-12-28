
/* ==== FUN_00453710 @ 00453710 ==== 
 * signature: undefined FUN_00453710(void)
 * body: 00453710-0045374a
 */

undefined4 * FUN_00453710(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0058eef0();
    *puVar1 = &PTR_FUN_00615b4c;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


