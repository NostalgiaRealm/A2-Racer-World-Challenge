
/* ==== FUN_0055bfb6 @ 0055bfb6 ==== 
 * signature: undefined FUN_0055bfb6(void)
 * body: 0055bfb6-0055bfb7
 */

char __fastcall FUN_0055bfb6(undefined4 param_1,undefined4 param_2)

{
  char in_AL;
  byte unaff_BL;
  int unaff_ESI;
  int unaff_EDI;
  
  *(char *)(unaff_EDI + -0x4023ffab) = *(char *)(unaff_EDI + -0x4023ffab) >> 1;
  *(byte *)(unaff_ESI + 0x5f) = *(byte *)(unaff_ESI + 0x5f) | unaff_BL;
  return in_AL + (char)((uint)param_2 >> 8);
}


