
/* ==== FUN_0053d8dd @ 0053d8dd ==== 
 * signature: undefined FUN_0053d8dd(void)
 * body: 0053d8dd-0053d938
 */

undefined4 FUN_0053d8dd(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  bool in_ZF;
  
  if (in_ZF) {
    iVar1 = FUN_004c25f0();
    *(int *)(unaff_EBP + -0x10) = iVar1 + -1;
  }
  else {
    *(undefined4 *)(unaff_EBP + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
  }
  *(undefined4 *)(unaff_EBP + -4) = *(undefined4 *)(unaff_EBP + -0x10);
  *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(unaff_EBP + 0xc);
  while( true ) {
    if (*(int *)(unaff_EBP + -4) < *(int *)(unaff_EBP + -8)) {
      return 0xffffffff;
    }
    piVar2 = (int *)FUN_0053d6b0(*(undefined4 *)(unaff_EBP + -8));
    if (*piVar2 == **(int **)(unaff_EBP + 8)) break;
    *(int *)(unaff_EBP + -8) = *(int *)(unaff_EBP + -8) + 1;
  }
  return *(undefined4 *)(unaff_EBP + -8);
}


