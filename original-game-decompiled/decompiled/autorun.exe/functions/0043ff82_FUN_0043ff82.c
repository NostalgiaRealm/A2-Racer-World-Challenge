
/* ==== FUN_0043ff82 @ 0043ff82 ==== 
 * signature: undefined __register FUN_0043ff82(int * param_1)
 * body: 0043ff82-0043ff83
 */

void FUN_0043ff82(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [16];
  
  iVar1 = FUN_00427a64((int)param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      (**(code **)(*param_1 + 0x40))(param_1,auStack_20);
      piVar2 = (int *)FUN_00427a28((int)param_1,iVar3);
      FUN_00402f3c(piVar2,param_1,auStack_20);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0043bbdc(param_1);
  return;
}


