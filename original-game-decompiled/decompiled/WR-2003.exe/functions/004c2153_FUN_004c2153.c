
/* ==== FUN_004c2153 @ 004c2153 ==== 
 * signature: undefined FUN_004c2153(void)
 * body: 004c2153-004c215f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004c2153(int param_1)

{
  int unaff_EBX;
  
  *(int *)(unaff_EBX + 0x5f12ffcd) = *(int *)(unaff_EBX + 0x5f12ffcd) + param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


