
/* ==== FUN_00504895 @ 00504895 ==== 
 * signature: undefined FUN_00504895(void)
 * body: 00504895-0050489f
 */

/* WARNING: Instruction at (ram,0x0050489e) overlaps instruction at (ram,0x0050489b)
    */
/* WARNING: Control flow encountered bad instruction data */

void FUN_00504895(void)

{
  bool in_ZF;
  
  if (in_ZF) {
    FUN_00504855();
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


