
/* ==== FUN_004379b1 @ 004379b1 ==== 
 * signature: undefined FUN_004379b1(void)
 * body: 004379b1-004379bf
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004379b1(int param_1)

{
  int *in_EAX;
  byte in_CF;
  
  *(int *)(param_1 + (int)in_EAX) = *(int *)(param_1 + (int)in_EAX) + 0x58818900 + (uint)in_CF;
  *in_EAX = *in_EAX + (int)in_EAX;
  *(int **)(param_1 + 0x94) = in_EAX;
  *(int **)(param_1 + -0x9a1668) = in_EAX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


