
/* ==== FUN_004bdef0 @ 004bdef0 ==== 
 * signature: undefined FUN_004bdef0(void)
 * body: 004bdef0-004bdf22
 */

undefined4 * FUN_004bdef0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xe8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00566370();
    puVar1[0x39] = 0;
    *puVar1 = &PTR_FUN_0060ce84;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


