
/* ==== FUN_0047d314 @ 0047d314 ==== 
 * signature: undefined FUN_0047d314(void)
 * body: 0047d314-0047d319
 */

void __fastcall FUN_0047d314(byte param_1)

{
  byte bVar1;
  byte bVar2;
  int unaff_ESI;
  undefined1 in_CF;
  
  bVar2 = (param_1 & 0x1f) % 9;
  bVar1 = *(byte *)(unaff_ESI + -0x75);
  *(byte *)(unaff_ESI + -0x75) = (byte)(CONCAT11(in_CF,bVar1) >> bVar2) | bVar1 << 9 - bVar2;
  return;
}


