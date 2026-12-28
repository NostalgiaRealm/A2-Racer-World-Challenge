
/* ==== FUN_00447710 @ 00447710 ==== 
 * signature: undefined FUN_00447710(void)
 * body: 00447710-00447743
 */

undefined4 * FUN_00447710(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0059d1c0();
    puVar1[0xf] = 0;
    puVar1[0xe] = 0;
    *puVar1 = &PTR_FUN_006097e4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


