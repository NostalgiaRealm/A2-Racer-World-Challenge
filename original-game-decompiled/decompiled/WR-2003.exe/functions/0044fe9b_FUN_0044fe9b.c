
/* ==== FUN_0044fe9b @ 0044fe9b ==== 
 * signature: undefined FUN_0044fe9b(void)
 * body: 0044fe9b-0044fe9f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0044fe9b(undefined4 param_1)

{
  uint in_EAX;
  int unaff_EBX;
  
  *(int *)(unaff_EBX + -0x7d) = *(int *)(unaff_EBX + -0x7d) + unaff_EBX;
  *(int *)((in_EAX & 0xffffff00) + 4) = (int)*(undefined6 *)(unaff_EBX + in_EAX * 8);
  *(undefined4 *)((in_EAX & 0xffffff00) - 0x17) = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


