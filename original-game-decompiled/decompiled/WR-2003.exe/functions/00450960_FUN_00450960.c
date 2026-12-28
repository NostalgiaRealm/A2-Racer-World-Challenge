
/* ==== FUN_00450960 @ 00450960 ==== 
 * signature: undefined FUN_00450960(void)
 * body: 00450960-00450996
 */

undefined4 * FUN_00450960(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x3c);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_005a4300();
    *(ushort *)(puVar1 + 2) = *(ushort *)(puVar1 + 2) & 0xff8f;
    *puVar1 = &PTR_FUN_00615b7c;
    puVar1[0xe] = 0;
    *(undefined1 *)(puVar1 + 0xb) = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


