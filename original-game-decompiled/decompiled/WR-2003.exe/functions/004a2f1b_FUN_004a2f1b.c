
/* ==== FUN_004a2f1b @ 004a2f1b ==== 
 * signature: undefined FUN_004a2f1b(void)
 * body: 004a2f1b-004a2f1f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x004a2c1b) overlaps instruction at (ram,0x004a2c1a)
    */

void __fastcall FUN_004a2f1b(int param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)(param_1 + -1);
  if (puVar1 == (uint *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar1 = *puVar1 & 0xffffff8b;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


