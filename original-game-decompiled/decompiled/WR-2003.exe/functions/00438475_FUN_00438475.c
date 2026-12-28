
/* ==== FUN_00438475 @ 00438475 ==== 
 * signature: undefined FUN_00438475(void)
 * body: 00438475-0043847f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00438475(undefined4 param_1,undefined4 param_2)

{
  undefined4 *unaff_ESI;
  
  *unaff_ESI = param_2;
  *(byte *)(unaff_ESI + -6) = *(byte *)(unaff_ESI + -6) | (byte)param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


