
/* ==== FUN_004904f4 @ 004904f4 ==== 
 * signature: undefined FUN_004904f4(void)
 * body: 004904f4-004904ff
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_004904f4(int param_1)

{
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
    unaff_EDI = unaff_EDI + 1;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


