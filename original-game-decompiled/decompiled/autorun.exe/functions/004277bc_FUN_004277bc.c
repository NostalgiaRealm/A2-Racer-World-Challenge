
/* ==== FUN_004277bc @ 004277bc ==== 
 * signature: undefined __register FUN_004277bc(void)
 * body: 004277bc-004277bd
 */

void FUN_004277bc(void)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined3 uVar3;
  int unaff_EBP;
  
  while (iVar1 = *(int *)(*(int *)(unaff_EBP + -0xc) + 8), 0 < iVar1) {
    piVar2 = (int *)FUN_0040f19c(*(undefined4 **)(unaff_EBP + -0xc),iVar1 + -1);
    uVar3 = (undefined3)((uint)extraout_EDX >> 8);
    if (*(char *)((int)piVar2 + 0x4b) == '\x03') {
      FUN_00424054(piVar2,CONCAT31(uVar3,4),extraout_ECX);
    }
    else {
      FUN_00424054(piVar2,CONCAT31(uVar3,3),extraout_ECX);
    }
    FUN_0040f08c(*(int **)(unaff_EBP + -0xc),*(int *)(*(int *)(unaff_EBP + -0xc) + 8) + -1);
  }
  FUN_00402d60(*(int **)(unaff_EBP + -0xc));
  FUN_004275d4(*(int *)(unaff_EBP + -4));
  return;
}


