
/* ==== FUN_005b1080 @ 005b1080 ==== 
 * signature: undefined FUN_005b1080(void)
 * body: 005b1080-005b10b2
 */

undefined4 * FUN_005b1080(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x104);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0057e9e0();
    puVar1[0x40] = 0;
    *puVar1 = &PTR_FUN_0061fb3c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


