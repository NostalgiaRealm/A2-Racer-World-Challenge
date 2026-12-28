
/* ==== FUN_004a0c26 @ 004a0c26 ==== 
 * signature: undefined FUN_004a0c26(void)
 * body: 004a0c26-004a0c2f
 */

void __fastcall FUN_004a0c26(int param_1)

{
  int iVar1;
  int in_EAX;
  int unaff_ESI;
  int unaff_EDI;
  
  iVar1 = param_1 + in_EAX * 4;
  if (unaff_EDI == iVar1) {
    return;
  }
  if (unaff_EDI != iVar1) {
    *(int *)(unaff_ESI + 4) = param_1;
  }
  if (in_EAX == *(int *)(iVar1 + 0x28)) {
    *(int *)(iVar1 + 0x28) = unaff_ESI;
  }
  return;
}


