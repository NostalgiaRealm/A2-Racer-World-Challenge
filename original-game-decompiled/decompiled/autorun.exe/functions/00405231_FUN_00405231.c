
/* ==== FUN_00405231 @ 00405231 ==== 
 * signature: undefined __register FUN_00405231(void)
 * body: 00405231-00405245
 */

void FUN_00405231(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  *(undefined4 *)(unaff_EBP + -8) = **(undefined4 **)(unaff_EBP + -8);
  if (*(int *)(unaff_EBP + -8) == 0) {
    return;
  }
  pcStack_8 = thunk_FUN_004031cc;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  (**(code **)(*(int *)(unaff_EBP + -8) + 4))(*(undefined4 *)(unaff_EBP + -4));
  *in_FS_OFFSET = uStack_c;
  FUN_00405231();
  return;
}


