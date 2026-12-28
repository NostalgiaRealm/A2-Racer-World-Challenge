
/* ==== FUN_0060533b @ 0060533b ==== 
 * signature: undefined FUN_0060533b(void)
 * body: 0060533b-0060533f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0060533b(void)

{
  int *piVar1;
  uint in_EAX;
  int unaff_EBX;
  
  piVar1 = (int *)(unaff_EBX + -0x3f7afb3f);
  *piVar1 = *piVar1 + (in_EAX | 0x8b);
  if (*piVar1 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}


