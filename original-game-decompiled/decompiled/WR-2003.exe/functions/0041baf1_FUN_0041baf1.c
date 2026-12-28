
/* ==== FUN_0041baf1 @ 0041baf1 ==== 
 * signature: undefined FUN_0041baf1(void)
 * body: 0041baf1-0041baff
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0041baf1(void)

{
  int *piVar1;
  undefined4 extraout_EAX;
  int in_EAX;
  char extraout_CL;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  LPSYSTEMTIME unaff_retaddr;
  
  piVar1 = (int *)(unaff_EBX + -1 + in_EAX);
  *piVar1 = *piVar1 + unaff_ESI;
  *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  GetLocalTime(unaff_retaddr);
  *(char *)(unaff_EBX + 0x74c98509) = *(char *)(unaff_EBX + 0x74c98509) + extraout_CL;
  *(int *)(unaff_EBP + 0x441c7c9) =
       *(int *)(unaff_EBP + 0x441c7c9) +
       CONCAT31((int3)((uint)extraout_EAX >> 8),(byte)extraout_EAX + 0x75) +
       (uint)(0x8a < (byte)extraout_EAX);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


