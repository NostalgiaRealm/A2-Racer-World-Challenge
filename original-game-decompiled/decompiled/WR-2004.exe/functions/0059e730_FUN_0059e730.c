
/* ==== FUN_0059e730 @ 0059e730 ==== 
 * signature: undefined FUN_0059e730(void)
 * body: 0059e730-0059e762
 */

undefined4 * FUN_0059e730(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x104);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00579170();
    puVar1[0x40] = 0;
    *puVar1 = &PTR_FUN_0061390c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


