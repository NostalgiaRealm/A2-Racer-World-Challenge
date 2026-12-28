
/* ==== FUN_00551413 @ 00551413 ==== 
 * signature: undefined FUN_00551413(void)
 * body: 00551413-0055141f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00551413(char *param_1)

{
  undefined4 *in_EAX;
  
  *param_1 = *param_1 << 1;
  *in_EAX = 0x8b0061d0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


