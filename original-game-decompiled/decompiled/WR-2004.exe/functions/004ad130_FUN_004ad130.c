
/* ==== FUN_004ad130 @ 004ad130 ==== 
 * signature: undefined FUN_004ad130(void)
 * body: 004ad130-004ad14f
 */

undefined4 * __fastcall FUN_004ad130(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(8);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = &PTR_FUN_0060c9ec;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


