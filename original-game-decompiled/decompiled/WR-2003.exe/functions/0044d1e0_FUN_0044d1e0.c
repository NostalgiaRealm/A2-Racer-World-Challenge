
/* ==== FUN_0044d1e0 @ 0044d1e0 ==== 
 * signature: undefined FUN_0044d1e0(void)
 * body: 0044d1e0-0044d220
 */

undefined4 * FUN_0044d1e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005a4300();
    puVar1[0x11] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    *puVar1 = &PTR_FUN_00615a20;
    puVar1[0x12] = 0xffffffff;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


