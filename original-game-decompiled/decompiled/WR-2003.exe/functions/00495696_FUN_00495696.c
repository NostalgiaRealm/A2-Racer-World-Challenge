
/* ==== FUN_00495696 @ 00495696 ==== 
 * signature: undefined FUN_00495696(void)
 * body: 00495696-0049569f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00495696(void)

{
  char *pcVar1;
  char extraout_CL;
  int unaff_EBX;
  
  pcVar1 = (char *)FUN_0049734c();
  *pcVar1 = *pcVar1 + (char)pcVar1;
  *(char *)(unaff_EBX + -0x1600afef) = *(char *)(unaff_EBX + -0x1600afef) + extraout_CL;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


