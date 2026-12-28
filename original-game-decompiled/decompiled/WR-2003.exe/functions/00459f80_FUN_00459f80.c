
/* ==== FUN_00459f80 @ 00459f80 ==== 
 * signature: undefined FUN_00459f80(void)
 * body: 00459f80-00459fc0
 */

undefined4 * FUN_00459f80(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005a4300();
    puVar1[0x13] = 0;
    *(undefined2 *)(puVar1 + 0x12) = 0;
    puVar1[0xe] = 0;
    puVar1[0x10] = 0;
    puVar1[0xf] = 0;
    puVar1[0x11] = 0;
    *(undefined1 *)(puVar1 + 0x14) = 0;
    *puVar1 = &PTR_FUN_00615d74;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


