
/* ==== FUN_005aa940 @ 005aa940 ==== 
 * signature: undefined FUN_005aa940(void)
 * body: 005aa940-005aa972
 */

undefined4 * FUN_005aa940(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x104);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00579170();
    puVar1[0x40] = 0;
    *puVar1 = &PTR_FUN_00612a54;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


