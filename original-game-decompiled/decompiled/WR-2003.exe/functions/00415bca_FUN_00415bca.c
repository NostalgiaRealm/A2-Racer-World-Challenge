
/* ==== FUN_00415bca @ 00415bca ==== 
 * signature: undefined FUN_00415bca(void)
 * body: 00415bca-00415bcf
 */

void FUN_00415bca(void)

{
  byte bVar1;
  int unaff_EBP;
  undefined1 in_CF;
  
  bVar1 = *(byte *)(unaff_EBP + 0x5b);
  *(byte *)(unaff_EBP + 0x5b) = (byte)(CONCAT11(in_CF,bVar1) >> 3) | bVar1 << 6;
  return;
}


