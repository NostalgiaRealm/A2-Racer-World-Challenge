
/* ==== FUN_00411696 @ 00411696 ==== 
 * signature: undefined __register FUN_00411696(void)
 * body: 00411696-004116e0
 */

void FUN_00411696(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + 8);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      piVar1 = (int *)FUN_0040f19c(*(undefined4 **)(unaff_EBP + -4),iVar4);
      uVar2 = FUN_00402ed8(piVar1,(int)&PTR_FUN_0040e484);
      if ((char)uVar2 != '\0') {
        *(ushort *)(piVar1 + 8) = *(ushort *)(piVar1 + 8) & 0xff7f;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = in_stack_00000000;
  uStack00000008 = 0x4116e8;
  uStack00000004 = 0x4116e0;
  FUN_00402d60(*(int **)(unaff_EBP + -4));
  return;
}


