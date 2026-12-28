
/* ==== FUN_005c3c22 @ 005c3c22 ==== 
 * signature: undefined FUN_005c3c22(void)
 * body: 005c3c22-005c3c2f
 */

void FUN_005c3c22(void)

{
  byte bVar1;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 in_CF;
  
  bVar1 = *(byte *)(unaff_ESI + 0x5b);
  *(byte *)(unaff_ESI + 0x5b) = (byte)(CONCAT11(in_CF,bVar1) >> 3) | bVar1 << 6;
  *(undefined1 *)(unaff_EBP + 0x26c) = 1;
  return;
}


