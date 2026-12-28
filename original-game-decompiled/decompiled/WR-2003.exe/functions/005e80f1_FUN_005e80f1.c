
/* ==== FUN_005e80f1 @ 005e80f1 ==== 
 * signature: undefined FUN_005e80f1(void)
 * body: 005e80f1-005e80ff
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_005e80f1(void)

{
  int unaff_EBX;
  int unaff_EBP;
  float10 in_ST0;
  
  *(int *)(unaff_EBX + -0x27) = *(int *)(unaff_EBX + -0x27) + unaff_EBX;
  *(float *)(unaff_EBP + 0xc) = (float)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


