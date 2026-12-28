
/* ==== FUN_00415ee2 @ 00415ee2 ==== 
 * signature: undefined __register FUN_00415ee2(void)
 * body: 00415ee2-00415ee3
 */

void FUN_00415ee2(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  int iVar3;
  
  iVar2 = *(int *)(unaff_EBP + -4);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0040f19c(*(undefined4 **)(unaff_EBP + -8),iVar3);
      FUN_00417514(iVar1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_0040f568(DAT_0044a6a4);
  return;
}


