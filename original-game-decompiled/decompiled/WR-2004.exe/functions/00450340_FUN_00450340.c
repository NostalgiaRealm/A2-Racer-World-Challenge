
/* ==== FUN_00450340 @ 00450340 ==== 
 * signature: undefined FUN_00450340(void)
 * body: 00450340-00450377
 */

undefined4 * FUN_00450340(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0059d1c0();
    puVar1[0xf] = 0;
    *(byte *)(puVar1 + 2) = *(byte *)(puVar1 + 2) & 0x8f;
    *puVar1 = &PTR_FUN_00609bfc;
    puVar1[0xe] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


