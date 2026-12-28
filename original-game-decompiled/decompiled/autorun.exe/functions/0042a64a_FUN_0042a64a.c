
/* ==== FUN_0042a64a @ 0042a64a ==== 
 * signature: undefined __register FUN_0042a64a(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042a64a-0042a64b
 */

void FUN_0042a64a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00427a64(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_00427a28(param_1,iVar3);
      FUN_00402f3c(piVar2,param_2,param_3);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


