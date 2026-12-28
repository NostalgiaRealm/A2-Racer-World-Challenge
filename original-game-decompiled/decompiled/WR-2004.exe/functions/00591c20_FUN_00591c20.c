
/* ==== FUN_00591c20 @ 00591c20 ==== 
 * signature: undefined FUN_00591c20(void)
 * body: 00591c20-00591c4b
 */

undefined4 * FUN_00591c20(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_0060cca4;
    puVar1[1] = 0;
    DAT_00658ce0 = DAT_00658ce0 + 1;
    *puVar1 = &PTR_FUN_006134dc;
    puVar1[3] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


