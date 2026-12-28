
/* ==== FUN_00453398 @ 00453398 ==== 
 * signature: undefined FUN_00453398(void)
 * body: 00453398-0045339f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00453398(void)

{
  byte *pbVar1;
  byte in_CF;
  
  pbVar1 = (byte *)CONCAT31((int3)((uint)&stack0x00000000 >> 8),in_CF);
  *pbVar1 = *pbVar1 | in_CF;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


