
/* ==== FUN_00565ec0 @ 00565ec0 ==== 
 * signature: undefined FUN_00565ec0(void)
 * body: 00565ec0-00565eea
 */

undefined4 * FUN_00565ec0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(300);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0057b770(0);
    *puVar1 = &PTR_FUN_0061249c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


