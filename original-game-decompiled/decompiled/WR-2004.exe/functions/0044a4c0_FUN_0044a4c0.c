
/* ==== FUN_0044a4c0 @ 0044a4c0 ==== 
 * signature: undefined FUN_0044a4c0(void)
 * body: 0044a4c0-0044a52c
 */

undefined4 * FUN_0044a4c0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(100);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0059d1c0();
    puVar1[0xe] = &PTR_FUN_0060991c;
    puVar1[0x10] = 1;
    puVar1[0x13] = 1;
    puVar1[0x11] = 0;
    puVar1[0x12] = 0;
    puVar2 = (undefined4 *)FUN_004799e0(4);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = 0;
    }
    puVar1[0xf] = puVar2;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x17] = 0;
    puVar1[0x16] = 0x7f7fffff;
    puVar1[0x18] = 0x3d088889;
    *puVar1 = &PTR_FUN_006098c4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


