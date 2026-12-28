
/* ==== FUN_00405606 @ 00405606 ==== 
 * signature: undefined FUN_00405606(void)
 * body: 00405606-00405607
 */

void __fastcall FUN_00405606(undefined4 *param_1)

{
  char cVar1;
  undefined4 in_EAX;
  int unaff_EDI;
  byte in_CF;
  byte in_AF;
  byte bVar2;
  
  bVar2 = (byte)in_EAX;
  cVar1 = bVar2 + (9 < (bVar2 & 0xf) | in_AF) * '\x06' + (0x99 < bVar2 | in_CF) * '`';
  *(char *)(unaff_EDI + 0x51) = *(char *)(unaff_EDI + 0x51) + cVar1 + '\x01';
  *(char *)(unaff_EDI + 0x51) =
       *(char *)(unaff_EDI + 0x51) +
       (char)((uint)(CONCAT31((int3)((uint)in_EAX >> 8),cVar1) + 2) >> 8);
  *(char *)(unaff_EDI + -0x6fffbfaf) = *(char *)(unaff_EDI + -0x6fffbfaf) + cVar1 + '\x03';
  *param_1 = &PTR_FUN_00614828;
  return;
}


