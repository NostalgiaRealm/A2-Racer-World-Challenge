
/* ==== FUN_005a5990 @ 005a5990 ==== 
 * signature: undefined FUN_005a5990(void)
 * body: 005a5990-005a59c2
 */

undefined4 * FUN_005a5990(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x104);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0057e9e0();
    puVar1[0x40] = 0;
    *puVar1 = &PTR_FUN_0061f804;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


