
/* ==== FUN_00439998 @ 00439998 ==== 
 * signature: undefined FUN_00439998(void)
 * body: 00439998-0043999f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00439998(int param_1)

{
  *(char *)(param_1 + -0x2d16e3ba) = *(char *)(param_1 + -0x2d16e3ba) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


