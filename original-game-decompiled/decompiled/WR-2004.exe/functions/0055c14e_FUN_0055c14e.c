
/* ==== FUN_0055c14e @ 0055c14e ==== 
 * signature: undefined FUN_0055c14e(void)
 * body: 0055c14e-0055c14f
 */

void FUN_0055c14e(void)

{
  ulonglong uVar1;
  uint5 uVar2;
  byte unaff_BL;
  uint *unaff_EBP;
  int unaff_ESI;
  undefined1 in_CF;
  
  uVar1 = (ulonglong)CONCAT14(in_CF,*unaff_EBP) << 8;
  *unaff_EBP = (uint)uVar1 | (uint)(CONCAT14(in_CF,*unaff_EBP) >> 0x19);
  uVar2 = CONCAT14((uVar1 & 0x100000000) != 0,*unaff_EBP);
  uVar1 = (ulonglong)uVar2 << 0x18;
  *unaff_EBP = (uint)uVar1 | (uint)(uVar2 >> 9);
  uVar2 = CONCAT14((uVar1 & 0x100000000) != 0,*unaff_EBP);
  uVar1 = (ulonglong)uVar2 << 0xc;
  *unaff_EBP = (uint)uVar1 | (uint)(uVar2 >> 0x15);
  *unaff_EBP = *unaff_EBP << 0xb | (uint)(CONCAT14((uVar1 & 0x100000000) != 0,*unaff_EBP) >> 0x16);
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return;
}


