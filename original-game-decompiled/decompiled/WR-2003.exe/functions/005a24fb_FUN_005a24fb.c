
/* ==== FUN_005a24fb @ 005a24fb ==== 
 * signature: undefined FUN_005a24fb(void)
 * body: 005a24fb-005a24ff
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x005a22dd) overlaps instruction at (ram,0x005a22dc)
    */

void FUN_005a24fb(void)

{
  char in_AL;
  char in_CF;
  
  if ((char)(in_AL + 'u') != in_CF) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


