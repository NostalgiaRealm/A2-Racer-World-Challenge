
/* ==== FUN_004d3226 @ 004d3226 ==== 
 * signature: undefined FUN_004d3226(void)
 * body: 004d3226-004d3227
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004d3226(uint param_1)

{
  int unaff_EBP;
  uint *puVar1;
  
  puVar1 = (uint *)(unaff_EBP + -1);
  *puVar1 = *puVar1 ^ param_1;
  *puVar1 = *puVar1 ^ param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


