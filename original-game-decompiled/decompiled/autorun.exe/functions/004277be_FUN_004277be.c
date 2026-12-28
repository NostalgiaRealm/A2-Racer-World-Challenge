
/* ==== FUN_004277be @ 004277be ==== 
 * signature: undefined __register FUN_004277be(void)
 * body: 004277be-0042780e
 */

void FUN_004277be(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int unaff_EBP;
  int iVar4;
  
  if (*(char *)(unaff_EBP + -5) != '\0') {
    iVar1 = FUN_00427a64(*(int *)(unaff_EBP + -4));
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        piVar2 = (int *)FUN_00427a28(*(int *)(unaff_EBP + -4),iVar4);
        uVar3 = FUN_00402ed8(piVar2,(int)&PTR_FUN_00421204);
        if ((char)uVar3 != '\0') {
          piVar2 = (int *)FUN_00427a28(*(int *)(unaff_EBP + -4),iVar4);
          FUN_00402f3c(piVar2,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return;
}


