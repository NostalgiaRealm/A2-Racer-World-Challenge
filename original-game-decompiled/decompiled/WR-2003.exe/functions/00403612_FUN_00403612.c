
/* ==== FUN_00403612 @ 00403612 ==== 
 * signature: undefined FUN_00403612(void)
 * body: 00403612-0040361f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00403612(undefined4 param_1,int param_2)

{
  char in_AL;
  int unaff_EBX;
  
  *(char *)(unaff_EBX + -0x3974fb3c) = *(char *)(unaff_EBX + -0x3974fb3c) + in_AL;
  *(int *)(param_2 + 0x54) = unaff_EBX;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


