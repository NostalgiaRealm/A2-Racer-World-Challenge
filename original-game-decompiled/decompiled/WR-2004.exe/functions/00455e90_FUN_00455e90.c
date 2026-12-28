
/* ==== FUN_00455e90 @ 00455e90 ==== 
 * signature: undefined FUN_00455e90(void)
 * body: 00455e90-00455eb5
 */

undefined4 * FUN_00455e90(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00588770();
    *puVar1 = &PTR_FUN_00609d10;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


