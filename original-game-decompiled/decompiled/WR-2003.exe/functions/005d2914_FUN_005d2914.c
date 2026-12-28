
/* ==== FUN_005d2914 @ 005d2914 ==== 
 * signature: undefined FUN_005d2914(void)
 * body: 005d2914-005d291f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_005d2914(int param_1)

{
  char *pcVar1;
  char cVar2;
  code *pcVar4;
  char cVar5;
  char *in_EAX;
  int unaff_EDI;
  char in_CF;
  float10 in_ST0;
  char cVar3;
  
  pcVar1 = (char *)(unaff_EDI + 0x3b);
  cVar2 = *pcVar1;
  cVar5 = (char)in_EAX;
  cVar3 = *pcVar1;
  *pcVar1 = (cVar3 - cVar5) - in_CF;
  if ((SBORROW1(cVar2,cVar5) != SBORROW1(cVar3 - cVar5,in_CF)) == *pcVar1 < '\0') {
    *in_EAX = *in_EAX + cVar5;
    *(float *)(param_1 + -0x7416f8f8) = (float)in_ST0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}


