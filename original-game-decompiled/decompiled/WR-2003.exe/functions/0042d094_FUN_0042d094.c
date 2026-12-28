
/* ==== FUN_0042d094 @ 0042d094 ==== 
 * signature: undefined FUN_0042d094(void)
 * body: 0042d094-0042d09f
 */

byte __fastcall FUN_0042d094(int param_1)

{
  char in_AL;
  byte bVar1;
  char unaff_BL;
  uint *unaff_EDI;
  char in_ZF;
  
  if (param_1 - 1U == 0 || in_ZF == '\0') {
    *unaff_EDI = param_1 - 1U | 0x10;
    bVar1 = FUN_0042cf04();
    return bVar1;
  }
  return in_AL - unaff_BL & 8;
}


