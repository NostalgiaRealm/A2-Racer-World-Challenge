
/* ==== FUN_0042b090 @ 0042b090 ==== 
 * signature: undefined __register FUN_0042b090(int param_1, int param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 0042b090-0042b0d5
 */

void FUN_0042b090(int param_1,int param_2,undefined4 param_3,undefined *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00427a64(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      iVar2 = FUN_00427a28(param_1,iVar3);
      if (*(int *)(iVar2 + 4) == param_2) {
        (*(code *)param_4)(param_5,iVar2);
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


