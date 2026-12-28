
/* ==== FUN_0044bc80 @ 0044bc80 ==== 
 * signature: undefined FUN_0044bc80(void)
 * body: 0044bc80-0044bcec
 */

undefined4 * FUN_0044bc80(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)FUN_00423d90(100);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005a4300();
    puVar1[0xe] = &PTR_FUN_00615928;
    puVar1[0x10] = 1;
    puVar1[0x13] = 1;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar2 = (undefined4 *)FUN_0047bb40(4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
    puVar1[0xf] = puVar2;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x17] = 0;
    puVar1[0x16] = 0x7f7fffff;
    puVar1[0x18] = 0x3d088889;
    *puVar1 = &PTR_FUN_006158d0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


