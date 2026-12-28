
/* ==== FUN_0044d7e0 @ 0044d7e0 ==== 
 * signature: undefined FUN_0044d7e0(void)
 * body: 0044d7e0-0044d81b;0044d81d-0044d825
 */

undefined4 * FUN_0044d7e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0058eef0();
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    *puVar1 = &PTR_FUN_00615a78;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


