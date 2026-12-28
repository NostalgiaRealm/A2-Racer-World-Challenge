
/* ==== FUN_0041d481 @ 0041d481 ==== 
 * signature: undefined __register FUN_0041d481(void)
 * body: 0041d481-0041d48e
 */

void FUN_0041d481(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 4);
  if (iVar1 == 0) {
    return;
  }
  *(int *)(unaff_EBP + -8) = iVar1;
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


