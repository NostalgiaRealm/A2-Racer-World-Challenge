
/* ==== FUN_0050d6a7 @ 0050d6a7 ==== 
 * signature: undefined FUN_0050d6a7(void)
 * body: 0050d6a7-0050d6af
 */

int __fastcall FUN_0050d6a7(char param_1)

{
  int iVar1;
  int *in_EAX;
  int unaff_EDI;
  
  iVar1 = *in_EAX;
  *(char *)(unaff_EDI + 0x75) = *(char *)(unaff_EDI + 0x75) + param_1;
  return (int)in_EAX + iVar1;
}


