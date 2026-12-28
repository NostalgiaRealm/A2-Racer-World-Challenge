
/* ==== FUN_00447332 @ 00447332 ==== 
 * signature: undefined __register FUN_00447332(void)
 * body: 00447332-00447380
 */

void FUN_00447332(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  iVar1 = FUN_00403c68(*(int *)(unaff_EBP + -0x10));
  if (iVar1 < 1) {
    FUN_00403a3c(*(int **)(unaff_EBP + 8),*(undefined4 **)(unaff_EBP + 0xc));
  }
  else {
    FUN_00403a3c(*(int **)(unaff_EBP + 8),*(undefined4 **)(unaff_EBP + -0x10));
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00447388;
  uStack00000004 = 0x44736b;
  FUN_004039e8((int *)(unaff_EBP + -0x10));
  uStack00000004 = 0x447378;
  FUN_00403a0c((int *)(unaff_EBP + -8),2);
  uStack00000004 = 0x447380;
  FUN_004039e8((int *)(unaff_EBP + 0xc));
  return;
}


