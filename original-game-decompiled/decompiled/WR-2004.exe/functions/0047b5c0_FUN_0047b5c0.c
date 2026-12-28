
/* ==== FUN_0047b5c0 @ 0047b5c0 ==== 
 * signature: undefined FUN_0047b5c0(void)
 * body: 0047b5c0-0047b5f8
 */

undefined4 * FUN_0047b5c0(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xc);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060b914;
    FUN_00475e60(param_1);
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_0060b950;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


