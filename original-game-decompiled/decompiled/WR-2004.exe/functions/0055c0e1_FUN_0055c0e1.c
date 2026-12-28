
/* ==== FUN_0055c0e1 @ 0055c0e1 ==== 
 * signature: undefined FUN_0055c0e1(void)
 * body: 0055c0e1-0055c0e3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0055c0e1(int param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  undefined4 in_EAX;
  int unaff_EBX;
  int unaff_EDI;
  int iVar3;
  
  cVar2 = (char)in_EAX + -0x3f;
  iVar3 = CONCAT31((int3)((uint)in_EAX >> 8),cVar2);
  pcVar1 = (char *)(param_1 + iVar3 * 8);
  *pcVar1 = *pcVar1 + (char)param_1;
  pcVar1 = (char *)(param_1 + iVar3 * 8);
  *pcVar1 = *pcVar1 + (char)param_2;
  pcVar1 = (char *)(param_1 + iVar3 * 8);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  pcVar1 = (char *)(param_1 + iVar3 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)in_EAX >> 8);
  pcVar1 = (char *)(param_1 + iVar3 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_1 >> 8);
  pcVar1 = (char *)(param_1 + iVar3 * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *(char *)(unaff_EDI + -0x3f) = *(char *)(unaff_EDI + -0x3f) + cVar2;
  *(char *)(unaff_EBX + -0x76e371bc) = *(char *)(unaff_EBX + -0x76e371bc) + (char)param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


