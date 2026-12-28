
/* ==== FUN_005be49a @ 005be49a ==== 
 * signature: undefined FUN_005be49a(void)
 * body: 005be49a-005be49f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_005be49a(int param_1,undefined4 param_2)

{
  int in_EAX;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  
  *(undefined4 *)(in_EAX + param_1 * 4) = param_2;
  *unaff_EDI = *unaff_ESI;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


