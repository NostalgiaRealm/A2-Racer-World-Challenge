
/* ==== FUN_0043f8b6 @ 0043f8b6 ==== 
 * signature: undefined __register FUN_0043f8b6(void)
 * body: 0043f8b6-0043f94f
 */

void FUN_0043f8b6(void)

{
  byte *pbVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  code *pcStack00000008;
  
  *in_FS_OFFSET = in_stack_00000000;
  pcStack00000008 = FUN_0043f95a;
  if (*(int *)(DAT_0044a7cc + 0x3c) == *(int *)(unaff_EBP + -0x18)) {
    FUN_00440970(DAT_0044a7cc,*(short *)(unaff_EBP + -0x12));
  }
  else {
    FUN_00440970(DAT_0044a7cc,0);
  }
  FUN_00439c90(*(undefined4 **)(unaff_EBP + -0xc));
  if ((int)(*(undefined4 **)(DAT_0044a7cc + 0x70))[2] < 1) {
    *(undefined4 *)(DAT_0044a7cc + 0x6c) = 0;
  }
  else {
    iVar2 = FUN_0040f194(*(undefined4 **)(DAT_0044a7cc + 0x70));
    *(int *)(DAT_0044a7cc + 0x6c) = iVar2;
    FUN_0040f2dc(*(int **)(DAT_0044a7cc + 0x70),iVar2);
  }
  if (*(int *)(unaff_EBP + -0x1c) != 0) {
    SetActiveWindow(*(HWND *)(unaff_EBP + -0x1c));
  }
  DAT_00449858 = *(undefined4 *)(unaff_EBP + -0x10);
  pbVar1 = (byte *)(*(int *)(unaff_EBP + -4) + 0x2cc);
  *pbVar1 = *pbVar1 & 0xf7;
  return;
}


