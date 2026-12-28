
/* ==== FUN_0042f90a @ 0042f90a ==== 
 * signature: undefined __register FUN_0042f90a(int param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0042f90a-0042f953
 */

void FUN_0042f90a(int param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x24) + 8);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      iVar1 = FUN_0040f19c(*(undefined4 **)(param_1 + 0x24),iVar3);
      if (*(int *)(iVar1 + 4) == param_2) {
        (*(code *)param_4)(param_5,iVar1);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


