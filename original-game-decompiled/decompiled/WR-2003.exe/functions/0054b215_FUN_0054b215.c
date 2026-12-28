
/* ==== FUN_0054b215 @ 0054b215 ==== 
 * signature: undefined FUN_0054b215(void)
 * body: 0054b215-0054b21f
 */

void FUN_0054b215(void)

{
  byte bVar1;
  int unaff_EDI;
  undefined1 in_CF;
  
  bVar1 = *(byte *)(unaff_EDI + 0x5e);
  *(byte *)(unaff_EDI + 0x5e) = (byte)(CONCAT11(in_CF,bVar1) >> 2) | bVar1 << 7;
  FUN_0054b184();
  return;
}


