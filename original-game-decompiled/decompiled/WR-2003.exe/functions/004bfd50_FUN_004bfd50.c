
/* ==== FUN_004bfd50 @ 004bfd50 ==== 
 * signature: undefined FUN_004bfd50(void)
 * body: 004bfd50-004bfd76
 */

undefined4 * FUN_004bfd50(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = 0;
    puVar1[2] = 0xffffffff;
    *(undefined1 *)(puVar1 + 3) = 0;
    *puVar1 = &PTR_FUN_0061452c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


