
/* ==== FUN_00432a52 @ 00432a52 ==== 
 * signature: undefined FUN_00432a52(void)
 * body: 00432a52-00432a5f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00432a52(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte in_AL;
  int unaff_EBX;
  int unaff_EBP;
  
  bVar1 = *(byte *)(unaff_EBP + -0x74f98b37);
  *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + unaff_EBP;
  *(int *)(unaff_EBX + -0x1674fb3c) = *(int *)(unaff_EBX + -0x1674fb3c) + 1;
  out(0xfe,in_AL | bVar1);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


