
/* ==== FUN_0044f640 @ 0044f640 ==== 
 * signature: undefined FUN_0044f640(void)
 * body: 0044f640-0044f676
 */

undefined4 * FUN_0044f640(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x18);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_00588380();
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    *(undefined1 *)(puVar1 + 5) = 0;
    *puVar1 = &PTR_FUN_00609bcc;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


