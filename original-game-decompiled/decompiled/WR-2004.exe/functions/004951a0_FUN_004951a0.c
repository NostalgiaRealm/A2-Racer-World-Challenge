
/* ==== FUN_004951a0 @ 004951a0 ==== 
 * signature: undefined FUN_004951a0(void)
 * body: 004951a0-004951d2
 */

undefined4 * FUN_004951a0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0xe8);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00566370();
    puVar1[0x39] = 0;
    *puVar1 = &PTR_FUN_0060bf5c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


