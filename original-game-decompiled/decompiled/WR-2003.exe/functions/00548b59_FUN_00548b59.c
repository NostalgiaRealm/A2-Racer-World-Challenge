
/* ==== FUN_00548b59 @ 00548b59 ==== 
 * signature: undefined FUN_00548b59(void)
 * body: 00548b59-00548b5f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00548b59(int param_1)

{
  byte *pbVar1;
  byte *in_EAX;
  
  *in_EAX = *in_EAX | (byte)in_EAX;
  pbVar1 = (byte *)(param_1 + 0x46895846);
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


