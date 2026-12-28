
/* ==== FUN_004e1fc3 @ 004e1fc3 ==== 
 * signature: undefined FUN_004e1fc3(void)
 * body: 004e1fc3-004e1fcf
 */

int __fastcall FUN_004e1fc3(int param_1)

{
  int in_EAX;
  int iVar1;
  char unaff_BL;
  int unaff_EBP;
  int unaff_EDI;
  
  *(char *)(unaff_EBP + 8) = *(char *)(unaff_EBP + 8) << ((byte)param_1 & 0x1f);
  iVar1 = in_EAX + -1;
  *(int *)(param_1 + 0xc) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  *(char *)(unaff_EDI + 0x5f) = *(char *)(unaff_EDI + 0x5f) + unaff_BL;
  return iVar1;
}


