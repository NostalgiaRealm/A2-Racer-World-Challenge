
/* ==== FUN_0055bca8 @ 0055bca8 ==== 
 * signature: undefined FUN_0055bca8(void)
 * body: 0055bca8-0055bcaf
 */

void __fastcall FUN_0055bca8(byte param_1)

{
  uint uVar1;
  byte *unaff_EBX;
  int unaff_EDI;
  
  *unaff_EBX = *unaff_EBX | param_1;
  uVar1 = *(uint *)(unaff_EDI + 0x5e);
  *(uint *)(unaff_EDI + 0x5e) = uVar1 >> 0x1b | uVar1 << 6;
  return;
}


