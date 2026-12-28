
/* ==== FUN_0044ba30 @ 0044ba30 ==== 
 * signature: undefined FUN_0044ba30(void)
 * body: 0044ba30-0044ba70
 */

undefined4 * FUN_0044ba30(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x50);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0059d1c0();
    puVar1[0x11] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    *puVar1 = &PTR_FUN_00609a14;
    puVar1[0x12] = 0xffffffff;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


