
/* ==== FUN_0055bf49 @ 0055bf49 ==== 
 * signature: undefined FUN_0055bf49(void)
 * body: 0055bf49-0055bf4b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0055bf49(undefined4 param_1,undefined4 param_2)

{
  char in_AL;
  int unaff_EBX;
  
  cRam7d9801fe = cRam7d9801fe + (char)param_2;
  cRam7d8801fe = cRam7d8801fe + in_AL;
  cRambe0c01fe = cRambe0c01fe + (char)((uint)param_2 >> 8) + (char)((uint)param_1 >> 8);
  *(char *)(unaff_EBX + -0x761b71bc) = *(char *)(unaff_EBX + -0x761b71bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


