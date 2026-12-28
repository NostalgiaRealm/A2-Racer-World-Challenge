
/* ==== FUN_004ad150 @ 004ad150 ==== 
 * signature: undefined FUN_004ad150(void)
 * body: 004ad150-004ad185
 */

undefined4 * FUN_004ad150(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004ae5a0(param_1);
    puVar1[0x14] = 0;
    *puVar1 = &PTR_FUN_0060ca00;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


