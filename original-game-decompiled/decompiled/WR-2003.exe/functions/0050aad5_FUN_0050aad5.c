
/* ==== FUN_0050aad5 @ 0050aad5 ==== 
 * signature: undefined FUN_0050aad5(void)
 * body: 0050aad5-0050aadf
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0050aad5(int param_1)

{
  char *pcVar1;
  char in_AL;
  char cVar2;
  undefined4 unaff_EBX;
  int unaff_EBP;
  
  cVar2 = (char)((uint)unaff_EBX >> 8) - (in_AL + -1);
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar2,(char)unaff_EBX)) +
                   unaff_EBP * 4);
  *pcVar1 = *pcVar1 + cVar2;
  *(byte *)(param_1 + 0x50892448) = *(byte *)(param_1 + 0x50892448) & (byte)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


