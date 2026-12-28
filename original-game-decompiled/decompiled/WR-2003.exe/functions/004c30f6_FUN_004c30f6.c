
/* ==== FUN_004c30f6 @ 004c30f6 ==== 
 * signature: undefined FUN_004c30f6(void)
 * body: 004c30f6-004c30fc
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004c30f6(int param_1)

{
  int unaff_EBP;
  int unaff_ESI;
  
  *(int *)(unaff_EBP + 4) = *(int *)(unaff_EBP + 4) + unaff_ESI;
  *(uint *)(param_1 + -0x17) = *(uint *)(param_1 + -0x17) & 0x1b;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


