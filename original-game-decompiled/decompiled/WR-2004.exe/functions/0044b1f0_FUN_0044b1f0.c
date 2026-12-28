
/* ==== FUN_0044b1f0 @ 0044b1f0 ==== 
 * signature: undefined FUN_0044b1f0(void)
 * body: 0044b1f0-0044b226
 */

undefined4 * FUN_0044b1f0(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0059d1c0();
    puVar1[0xe] = 0;
    *(undefined1 *)(puVar1 + 0xf) = 0;
    *(undefined1 *)((int)puVar1 + 0x3d) = 0;
    *(undefined1 *)((int)puVar1 + 0x3e) = 0;
    *puVar1 = &PTR_FUN_00609954;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


