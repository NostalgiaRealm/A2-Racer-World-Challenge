
/* ==== FUN_00448dc0 @ 00448dc0 ==== 
 * signature: undefined FUN_00448dc0(void)
 * body: 00448dc0-00448df3
 */

undefined4 * FUN_00448dc0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005a4300();
    puVar1[0xf] = 0;
    puVar1[0xe] = 0;
    *puVar1 = &PTR_FUN_006157f0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


