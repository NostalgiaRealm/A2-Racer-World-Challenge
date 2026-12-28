
/* ==== FUN_004b5c73 @ 004b5c73 ==== 
 * signature: undefined FUN_004b5c73(void)
 * body: 004b5c73-004b5c7f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004b5c73(undefined4 param_1,int param_2)

{
  undefined4 in_EAX;
  int unaff_ESI;
  
  *(undefined4 *)(unaff_ESI + 0x90) = in_EAX;
  (**(code **)(param_2 + -0x17))(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


