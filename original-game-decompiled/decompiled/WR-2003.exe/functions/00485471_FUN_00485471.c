
/* ==== FUN_00485471 @ 00485471 ==== 
 * signature: undefined FUN_00485471(void)
 * body: 00485471-0048547f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00485471(undefined4 param_1,undefined4 *param_2)

{
  int unaff_EBX;
  
  (*(code *)*param_2)();
  *(int *)(unaff_EBX + -0x74a0fb3c) = *(int *)(unaff_EBX + -0x74a0fb3c) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


