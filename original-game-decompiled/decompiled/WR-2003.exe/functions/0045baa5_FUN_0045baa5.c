
/* ==== FUN_0045baa5 @ 0045baa5 ==== 
 * signature: undefined FUN_0045baa5(void)
 * body: 0045baa5-0045baaf
 */

char FUN_0045baa5(void)

{
  byte in_AL;
  byte unaff_BL;
  int unaff_EDI;
  
  return in_AL + 0xc +
         (CARRY1(unaff_BL,*(byte *)(unaff_EDI + -0x77)) ||
         CARRY1(unaff_BL + *(byte *)(unaff_EDI + -0x77),0x74 < in_AL));
}


