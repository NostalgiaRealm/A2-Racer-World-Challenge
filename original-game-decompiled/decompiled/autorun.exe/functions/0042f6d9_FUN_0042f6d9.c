
/* ==== FUN_0042f6d9 @ 0042f6d9 ==== 
 * signature: undefined __register FUN_0042f6d9(int param_1, int param_2)
 * body: 0042f6d9-0042f6db
 */

void FUN_0042f6d9(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_0042f66c(param_1);
  if (-1 < iVar3) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x4c) + 0x24);
    iVar2 = piVar1[2];
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    if (iVar3 != param_2) {
      FUN_0040f08c(piVar1,iVar3);
      FUN_0040f218(*(int **)(*(int *)(param_1 + 0x4c) + 0x24),param_2,param_1);
    }
  }
  return;
}


