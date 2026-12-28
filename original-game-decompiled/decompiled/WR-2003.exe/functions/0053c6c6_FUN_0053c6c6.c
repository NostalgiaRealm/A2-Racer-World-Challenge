
/* ==== FUN_0053c6c6 @ 0053c6c6 ==== 
 * signature: undefined FUN_0053c6c6(void)
 * body: 0053c6c6-0053c6cf
 */

void __fastcall FUN_0053c6c6(byte param_1)

{
  byte *pbVar1;
  int unaff_EDI;
  
  pbVar1 = (byte *)(unaff_EDI + -0x1a74000d);
  *pbVar1 = *pbVar1 << (param_1 & 7) | *pbVar1 >> 8 - (param_1 & 7);
  return;
}


