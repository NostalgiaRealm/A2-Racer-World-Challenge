
/* ==== FUN_0054f663 @ 0054f663 ==== 
 * signature: undefined FUN_0054f663(void)
 * body: 0054f663-0054f66a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0054f663(void)

{
  byte *pbVar1;
  uint in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  bool in_ZF;
  float10 in_ST0;
  
  pbVar1 = (byte *)(unaff_EBX + unaff_EDI);
  *pbVar1 = *pbVar1 << 2 | *pbVar1 >> 6;
  if (in_ZF) {
    return in_EAX;
  }
  _DAT_006665c0 = (float)in_ST0;
  return in_EAX | 0x61ce88;
}


