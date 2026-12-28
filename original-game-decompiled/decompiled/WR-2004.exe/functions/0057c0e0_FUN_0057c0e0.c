
/* ==== FUN_0057c0e0 @ 0057c0e0 ==== 
 * signature: undefined FUN_0057c0e0(void)
 * body: 0057c0e0-0057c108
 */

undefined4 * FUN_0057c0e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x100);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00579170();
    *puVar1 = &PTR_FUN_00612f3c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


