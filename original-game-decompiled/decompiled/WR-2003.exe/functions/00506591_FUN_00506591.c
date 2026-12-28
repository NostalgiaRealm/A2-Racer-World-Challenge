
/* ==== FUN_00506591 @ 00506591 ==== 
 * signature: undefined FUN_00506591(void)
 * body: 00506591-0050659f
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00506591(void)

{
  int unaff_EBX;
  
  func_0x0047830a();
  *(int *)(unaff_EBX + 0x34e9e8c8) = *(int *)(unaff_EBX + 0x34e9e8c8) + -1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


