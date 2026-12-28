
/* ==== FUN_004b7381 @ 004b7381 ==== 
 * signature: undefined FUN_004b7381(void)
 * body: 004b7381-004b738f
 */

char * __fastcall FUN_004b7381(undefined4 param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 *in_EAX;
  char *pcVar3;
  int unaff_EBP;
  int unaff_ESI;
  char *pcVar4;
  char *unaff_EDI;
  
  *(int *)(param_2 + 1) = *(int *)(param_2 + 1) + unaff_EBP;
  pcVar3 = (char *)(*(code *)*in_EAX)();
  pcVar4 = (char *)(unaff_ESI + 4);
  if (pcVar4 == unaff_EDI) {
    return pcVar3;
  }
  cVar1 = ((char)pcVar3 + -0x80) - (pcVar4 < unaff_EDI);
  pcVar3 = (char *)CONCAT31((int3)((uint)pcVar3 >> 8),cVar1);
  if ((cVar1 != *pcVar3) || (pcVar2 = (char *)(unaff_ESI + 5), pcVar3 != unaff_EDI)) {
    pcVar2 = pcVar4;
  }
  return pcVar2;
}


