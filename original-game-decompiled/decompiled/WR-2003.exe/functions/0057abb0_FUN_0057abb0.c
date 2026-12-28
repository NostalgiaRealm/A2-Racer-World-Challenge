
/* ==== FUN_0057abb0 @ 0057abb0 ==== 
 * signature: undefined FUN_0057abb0(void)
 * body: 0057abb0-0057ac15
 */

undefined4 * FUN_0057abb0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x138);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00581200(1);
    puVar1[0x4b] = 0x3f800000;
    puVar1[0x4c] = 0;
    puVar1[0x4d] = 0;
    *puVar1 = &PTR_FUN_0061ebd4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


