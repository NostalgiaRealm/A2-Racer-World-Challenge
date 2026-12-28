
/* ==== FUN_004953d0 @ 004953d0 ==== 
 * signature: undefined FUN_004953d0(void)
 * body: 004953d0-004953f8
 */

undefined4 * FUN_004953d0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xc4);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0048e7b0();
    *puVar1 = &PTR_FUN_0060bffc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


