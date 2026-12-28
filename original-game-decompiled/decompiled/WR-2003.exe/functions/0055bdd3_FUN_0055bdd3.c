
/* ==== FUN_0055bdd3 @ 0055bdd3 ==== 
 * signature: undefined FUN_0055bdd3(void)
 * body: 0055bdd3-0055bddf
 */

byte __fastcall FUN_0055bdd3(int param_1)

{
  byte in_AL;
  byte bVar1;
  byte *unaff_EDI;
  
  *unaff_EDI = in_AL;
  if ((byte *)(param_1 + -1) <= unaff_EDI + 1) {
    bVar1 = FUN_0055bca8();
    return bVar1;
  }
  return in_AL & 0x10;
}


