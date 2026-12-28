
/* ==== FUN_00584f58 @ 00584f58 ==== 
 * signature: undefined FUN_00584f58(void)
 * body: 00584f58-00584f5f
 */

void FUN_00584f58(void)

{
  int unaff_ESI;
  bool in_CF;
  bool in_ZF;
  
  if (!in_CF) {
    return;
  }
  if (!in_ZF) {
    *(byte *)(unaff_ESI + 0x15) = *(byte *)(unaff_ESI + 0x15) | 1;
    return;
  }
  *(ushort *)(unaff_ESI + 0x14) = *(ushort *)(unaff_ESI + 0x14) & 0xfeff;
  return;
}


