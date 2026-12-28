
/* ==== FUN_00458690 @ 00458690 ==== 
 * signature: undefined FUN_00458690(void)
 * body: 00458690-004586d0
 */

undefined4 * FUN_00458690(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x54);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0059d1c0();
    puVar1[0x13] = 0;
    *(undefined2 *)(puVar1 + 0x12) = 0;
    puVar1[0xe] = 0;
    puVar1[0x10] = 0;
    puVar1[0xf] = 0;
    puVar1[0x11] = 0;
    *(undefined1 *)(puVar1 + 0x14) = 0;
    *puVar1 = &PTR_FUN_00609d74;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


