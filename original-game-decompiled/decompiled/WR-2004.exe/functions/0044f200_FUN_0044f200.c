
/* ==== FUN_0044f200 @ 0044f200 ==== 
 * signature: undefined FUN_0044f200(void)
 * body: 0044f200-0044f234
 */

undefined4 * FUN_0044f200(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0059d1c0();
    *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0x8f;
    *puVar1 = &PTR_FUN_00609b74;
    puVar1[0xe] = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


