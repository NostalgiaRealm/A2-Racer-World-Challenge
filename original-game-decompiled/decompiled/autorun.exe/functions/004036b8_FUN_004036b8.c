
/* ==== FUN_004036b8 @ 004036b8 ==== 
 * signature: undefined __register FUN_004036b8(void)
 * body: 004036b8-004036d5
 */

void FUN_004036b8(void)

{
  int iVar1;
  int unaff_EBP;
  int *in_FS_OFFSET;
  
  DAT_0044a4a4 = (int *)(unaff_EBP + -0xc);
  iVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)DAT_0044a4a4;
  *DAT_0044a4a4 = iVar1;
  *(code **)(unaff_EBP + -8) = FUN_0040361c;
  *(int *)(unaff_EBP + -4) = unaff_EBP;
  return;
}


