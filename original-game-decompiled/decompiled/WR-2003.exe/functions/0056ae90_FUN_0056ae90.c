
/* ==== FUN_0056ae90 @ 0056ae90 ==== 
 * signature: undefined FUN_0056ae90(void)
 * body: 0056ae90-0056aec6
 */

undefined4 * FUN_0056ae90(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0047bb40(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0058f450();
    *puVar1 = &PTR_FUN_00614868;
    *(undefined2 *)(puVar1 + 5) = 0xec;
    *(undefined1 *)(puVar1 + 6) = 0;
    puVar1[7] = 1;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


