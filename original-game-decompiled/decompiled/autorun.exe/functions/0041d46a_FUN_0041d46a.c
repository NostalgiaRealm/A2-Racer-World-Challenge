
/* ==== FUN_0041d46a @ 0041d46a ==== 
 * signature: undefined __register FUN_0041d46a(void)
 * body: 0041d46a-0041d480
 */

void FUN_0041d46a(void)

{
  int *piVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  piVar1 = *(int **)(*(int *)(unaff_EBP + -0xc) + 4);
  if (piVar1 != (int *)0x0) {
    FUN_00402d60(piVar1);
  }
  FUN_004026d0(*(int *)(unaff_EBP + -8));
  iVar2 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  if (iVar2 == 0) {
    return;
  }
  *(int *)(unaff_EBP + -8) = iVar2;
  *(undefined4 *)(unaff_EBP + -0xc) = *(undefined4 *)(unaff_EBP + -8);
  FUN_0041d24c(*(int *)(unaff_EBP + -4));
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  *(undefined4 *)(*(int *)(unaff_EBP + -4) + 4) = **(undefined4 **)(unaff_EBP + -0xc);
  *in_FS_OFFSET = uStack_c;
  uStack_8 = 0x41d462;
  FUN_0041d258(*(int *)(unaff_EBP + -4));
  return;
}


