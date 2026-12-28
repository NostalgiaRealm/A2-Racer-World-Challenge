
/* ==== FUN_00559ff1 @ 00559ff1 ==== 
 * signature: undefined FUN_00559ff1(void)
 * body: 00559ff1-00559ff3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_00559ff1(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  char in_CF;
  char *pcVar2;
  
  cVar1 = (char)in_EAX + -0x60 + in_CF;
  pcVar2 = (char *)CONCAT31((int3)((uint)in_EAX >> 8),cVar1);
  *pcVar2 = *pcVar2 + (char)unaff_EBX;
  *pcVar2 = *pcVar2 + (char)((uint)in_EAX >> 8);
  *pcVar2 = *pcVar2 + (char)((uint)param_1 >> 8);
  *pcVar2 = *pcVar2 + (char)((uint)param_2 >> 8);
  *pcVar2 = *pcVar2 + (char)((uint)unaff_EBX >> 8);
  pcVar2[0x55] = pcVar2[0x55] + cVar1;
  *(char *)(unaff_EDI + -0x60) = *(char *)(unaff_EDI + -0x60) + (char)param_2;
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


