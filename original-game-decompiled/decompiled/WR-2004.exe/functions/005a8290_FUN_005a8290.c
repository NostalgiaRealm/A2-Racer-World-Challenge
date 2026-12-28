
/* ==== FUN_005a8290 @ 005a8290 ==== 
 * signature: undefined FUN_005a8290(void)
 * body: 005a8290-005a82c2
 */

undefined4 * FUN_005a8290(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x104);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00579170();
    puVar1[0x40] = 0;
    *puVar1 = &PTR_FUN_00613aec;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


