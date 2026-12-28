
/* ==== FUN_005b357b @ 005b357b ==== 
 * signature: undefined FUN_005b357b(void)
 * body: 005b357b-005b357f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_005b357b(void)

{
  int extraout_ECX;
  int iVar1;
  
  func_0x00423eef();
  iVar1 = extraout_ECX;
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0 && &stack0x00000000 == (undefined1 *)0xfffffffc);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


