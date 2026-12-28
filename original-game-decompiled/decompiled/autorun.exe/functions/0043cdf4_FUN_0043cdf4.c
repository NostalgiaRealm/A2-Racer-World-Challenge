
/* ==== FUN_0043cdf4 @ 0043cdf4 ==== 
 * signature: int __register FUN_0043cdf4(int * param_1)
 * body: 0043cdf4-0043ceda
 */

int FUN_0043cdf4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = FUN_0042aafc(param_1);
  iVar2 = (**(code **)PTR_DAT_00449be8)();
  iVar3 = FUN_00440500(DAT_0044a7cc);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      iVar4 = FUN_004404ec(DAT_0044a7cc,iVar6);
      if (iVar2 == *(int *)(iVar4 + 4)) {
        iVar1 = FUN_004404ec(DAT_0044a7cc,iVar6);
        return iVar1;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = FUN_00440500(DAT_0044a7cc);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar5 = (int *)FUN_0040f19c(*(undefined4 **)(DAT_0044a7cc + 0x4c),iVar6);
      FUN_00402d60(piVar5);
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(**(int **)(DAT_0044a7cc + 0x4c) + 8))();
  (**(code **)PTR_DAT_00449c20)();
  iVar3 = FUN_00440500(DAT_0044a7cc);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      iVar4 = FUN_004404ec(DAT_0044a7cc,iVar6);
      if (iVar2 == *(int *)(iVar4 + 4)) {
        iVar1 = FUN_004404ec(DAT_0044a7cc,iVar6);
        return iVar1;
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}


