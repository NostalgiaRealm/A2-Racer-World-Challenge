
/* ==== FUN_0049ea93 @ 0049ea93 ==== 
 * signature: undefined FUN_0049ea93(void)
 * body: 0049ea93-0049ea9f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0049ea93(undefined4 param_1,int param_2)

{
  undefined4 *in_EAX;
  int unaff_EBP;
  
  *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + unaff_EBP;
  (*(code *)*in_EAX)();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


