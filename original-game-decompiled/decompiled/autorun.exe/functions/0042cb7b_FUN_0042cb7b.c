
/* ==== FUN_0042cb7b @ 0042cb7b ==== 
 * signature: undefined4 __register FUN_0042cb7b(void)
 * body: 0042cb7b-0042cbcd
 */

undefined4 FUN_0042cb7b(void)

{
  int iVar1;
  int iVar2;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  
  if ((*(byte *)(*(int *)(unaff_EBP + -0xc) + 0x20) & 0x10) == 0) {
    iVar1 = *(int *)(unaff_EBP + -4);
    iVar2 = *(int *)(*(int *)(unaff_EBP + -4) + 0x14);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar2 + 0x2c);
    iVar1 = *(int *)(*(int *)(unaff_EBP + -4) + 0x14);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(unaff_EBP + -4);
    *(code **)(iVar1 + 0x28) = FUN_0042e77c;
  }
  if (*(char *)(unaff_EBP + -5) != '\0') {
    FUN_004030b8(*(int **)(unaff_EBP + -4));
    *in_FS_OFFSET = in_stack_00000000;
  }
  return *(undefined4 *)(unaff_EBP + -4);
}


