
/* ==== FUN_00414949 @ 00414949 ==== 
 * signature: undefined __register FUN_00414949(void)
 * body: 00414949-0041494a
 */

void FUN_00414949(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  
  FUN_004026d0(*(int *)(unaff_EBP + -8));
  if (*(int *)(unaff_EBP + 0x1c) != 0) {
    puVar1 = *(undefined4 **)(unaff_EBP + 0x1c);
    *puVar1 = *(undefined4 *)(unaff_EBP + -0x20);
    puVar1[1] = *(undefined4 *)(unaff_EBP + -0x1c);
  }
  if (*(int *)(unaff_EBP + 0x18) != 0) {
    puVar1 = *(undefined4 **)(unaff_EBP + 0x18);
    *puVar1 = *(undefined4 *)(unaff_EBP + -0x18);
    puVar1[1] = *(undefined4 *)(unaff_EBP + -0x14);
  }
  return;
}


