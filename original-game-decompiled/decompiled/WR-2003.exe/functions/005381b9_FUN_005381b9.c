
/* ==== FUN_005381b9 @ 005381b9 ==== 
 * signature: undefined FUN_005381b9(void)
 * body: 005381b9-005381bf
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0053815d) overlaps instruction at (ram,0x0053815c)
    */

void FUN_005381b9(void)

{
  uint unaff_ESI;
  uint unaff_EDI;
  byte in_CF;
  bool bVar1;
  
  bVar1 = unaff_ESI < unaff_EDI || unaff_ESI - unaff_EDI < (uint)in_CF;
  func_0xe953ddad();
  if (bVar1) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


