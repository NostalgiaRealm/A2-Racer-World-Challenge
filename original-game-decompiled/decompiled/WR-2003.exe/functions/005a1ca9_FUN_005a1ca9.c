
/* ==== FUN_005a1ca9 @ 005a1ca9 ==== 
 * signature: undefined FUN_005a1ca9(void)
 * body: 005a1ca9-005a1cab
 */

void __fastcall FUN_005a1ca9(undefined4 param_1,char param_2,undefined4 param_3,char param_4)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  int unaff_retaddr;
  
  *(char *)(unaff_EBP + 0x1c) = *(char *)(unaff_EBP + 0x1c) + param_2;
  *(char *)(unaff_retaddr + 0x1c) = *(char *)(unaff_retaddr + 0x1c) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EDI + 0x1c) = *(char *)(unaff_EDI + 0x1c) + (char)((uint)unaff_EBX >> 8);
  (&stack0x05c70066)[unaff_EBX] = (&stack0x05c70066)[unaff_EBX] + param_4;
  *(byte *)(unaff_EBP + 0x66) = *(byte *)(unaff_EBP + 0x66) >> 1;
  DAT_00667338 = 0;
  param_3 = 0x5a1cf4;
  FUN_0055861d();
  return;
}


