
/* ==== thunk_FUN_005c0d5b @ 005c0ebb ==== 
 * signature: undefined thunk_FUN_005c0d5b(void)
 * body: 005c0ebb-005c0ebf
 * thunk to: FUN_005c0d5b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x005c0cbb) overlaps instruction at (ram,0x005c0cba)
    */

void __fastcall thunk_FUN_005c0d5b(int param_1)

{
  int unaff_EBP;
  
  if (param_1 + unaff_EBP != 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  DAT_00667538 = param_1 + unaff_EBP;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


