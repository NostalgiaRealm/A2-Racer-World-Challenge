
/* ==== FUN_0049fb74 @ 0049fb74 ==== 
 * signature: undefined FUN_0049fb74(void)
 * body: 0049fb74-0049fb7c;0049fb7e-0049fb7f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0049fb74(void)

{
  char cVar1;
  undefined4 in_EAX;
  char *pcVar2;
  int unaff_EBP;
  int unaff_ESI;
  
  cVar1 = (char)in_EAX + '9';
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *(int *)(unaff_EBP + 6) = *(int *)(unaff_EBP + 6) + unaff_ESI + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


