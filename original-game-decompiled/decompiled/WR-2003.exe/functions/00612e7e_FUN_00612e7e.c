
/* ==== FUN_00612e7e @ 00612e7e ==== 
 * signature: undefined FUN_00612e7e(void)
 * body: 00612e7e-00612ea2
 */

int FUN_00612e7e(void)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint in_EAX;
  byte *unaff_ESI;
  byte *unaff_EDI;
  char in_CF;
  
  while( true ) {
    bVar1 = (char)in_EAX + (-in_CF & 0x20U) + 0x41;
    bVar2 = (char)(in_EAX >> 8) + 0xbf;
    bVar2 = bVar2 + (-(bVar2 < 0x1a) & 0x20U) + 0x41;
    if (bVar2 != bVar1) break;
    do {
      cVar3 = '\0';
      if (bVar2 == 0) goto LAB_00612e9e;
      bVar2 = *unaff_ESI;
      unaff_ESI = unaff_ESI + 1;
      bVar1 = *unaff_EDI;
      unaff_EDI = unaff_EDI + 1;
    } while (bVar1 == bVar2);
    in_EAX = (uint)CONCAT11(bVar1,bVar2 + 0xbf);
    in_CF = (byte)(bVar2 + 0xbf) < 0x1a;
  }
  cVar3 = (bVar2 < bVar1) * -2 + '\x01';
LAB_00612e9e:
  return (int)cVar3;
}


