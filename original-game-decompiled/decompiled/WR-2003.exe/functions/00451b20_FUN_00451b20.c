
/* ==== FUN_00451b20 @ 00451b20 ==== 
 * signature: undefined FUN_00451b20(void)
 * body: 00451b20-00451b59
 */

undefined4 * FUN_00451b20(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005a4300();
    puVar1[0xf] = 0;
    *(ushort *)(puVar1 + 2) = *(ushort *)(puVar1 + 2) & 0xff8f;
    *puVar1 = &PTR_FUN_00615c04;
    puVar1[0xe] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


