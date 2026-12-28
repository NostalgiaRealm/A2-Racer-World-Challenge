
/* ==== FUN_005d89fb @ 005d89fb ==== 
 * signature: undefined FUN_005d89fb(void)
 * body: 005d89fb-005d89ff
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_005d89fb(float *param_1)

{
  float10 in_ST0;
  
  *(byte *)((int)param_1 + -0x3e21f7bf) = *(byte *)((int)param_1 + -0x3e21f7bf) | (byte)param_1;
  *param_1 = (float)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


