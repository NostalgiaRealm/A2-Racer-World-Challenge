
/* ==== FUN_0043b3e9 @ 0043b3e9 ==== 
 * signature: undefined __register FUN_0043b3e9(void)
 * body: 0043b3e9-0043b420
 */

void FUN_0043b3e9(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x200) = 1;
  pcStack_8 = thunk_FUN_00403480;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0043afc8(*(int *)(unaff_EBP + -4));
  *in_FS_OFFSET = uStack_c;
  *(undefined1 *)(*(int *)(unaff_EBP + -4) + 0x200) = 0;
  return;
}


