
/* ==== FUN_0041c23e @ 0041c23e ==== 
 * signature: undefined __register FUN_0041c23e(void)
 * body: 0041c23e-0041c262
 */

void FUN_0041c23e(void)

{
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0041c2e2;
  if (*(int *)(unaff_EBP + -0x10) != 0) {
    DeleteDC(*(HDC *)(unaff_EBP + -0x10));
  }
  FUN_004026d0(*(int *)(unaff_EBP + -0x14));
  return;
}


