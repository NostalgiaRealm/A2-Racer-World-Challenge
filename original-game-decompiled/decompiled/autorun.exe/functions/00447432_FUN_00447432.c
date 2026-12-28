
/* ==== FUN_00447432 @ 00447432 ==== 
 * signature: undefined __register FUN_00447432(void)
 * body: 00447432-0044746f
 */

void FUN_00447432(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  code *pcStack00000008;
  
  iVar1 = FUN_00403c68(*(int *)(unaff_EBP + -0x10));
  if (0 < iVar1) {
    FUN_00407dcc(*(byte **)(unaff_EBP + -0x10));
  }
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_00447477;
  uStack00000004 = 0x447462;
  FUN_004039e8((int *)(unaff_EBP + -0x10));
  uStack00000004 = 0x44746f;
  FUN_00403a0c((int *)(unaff_EBP + -8),2);
  return;
}


