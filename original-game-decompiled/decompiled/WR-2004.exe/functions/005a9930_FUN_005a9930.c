
/* ==== FUN_005a9930 @ 005a9930 ==== 
 * signature: undefined FUN_005a9930(void)
 * body: 005a9930-005a9962
 */

undefined4 * FUN_005a9930(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x104);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00579170();
    puVar1[0x40] = 0;
    *puVar1 = &PTR_FUN_00613c54;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


