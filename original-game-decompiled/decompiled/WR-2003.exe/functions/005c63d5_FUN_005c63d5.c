
/* ==== FUN_005c63d5 @ 005c63d5 ==== 
 * signature: undefined FUN_005c63d5(void)
 * body: 005c63d5-005c63df
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_005c63d5(int param_1)

{
  uint *in_EAX;
  char unaff_BL;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  *unaff_EDI = *unaff_ESI;
  *in_EAX = *in_EAX ^ (uint)in_EAX;
  *(char *)(unaff_EDI + -0x13) = *(char *)(unaff_EDI + -0x13) + unaff_BL;
  (**(code **)(param_1 + 0x14))();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


