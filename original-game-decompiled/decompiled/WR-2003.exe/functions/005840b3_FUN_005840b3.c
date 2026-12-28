
/* ==== FUN_005840b3 @ 005840b3 ==== 
 * signature: undefined FUN_005840b3(void)
 * body: 005840b3-005840bf
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_005840b3(void)

{
  int unaff_ESI;
  
  *(byte *)(unaff_ESI + 0xd4) = *(byte *)(unaff_ESI + 0xd4) | 0x80;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


