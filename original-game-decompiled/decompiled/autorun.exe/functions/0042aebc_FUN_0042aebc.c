
/* ==== FUN_0042aebc @ 0042aebc ==== 
 * signature: undefined __register FUN_0042aebc(int param_1, int * param_2)
 * body: 0042aebc-0042af10
 */

void FUN_0042aebc(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 local_14;
  
  if ((*(int *)(param_1 + 0x16c) != 0) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0x16c) + 8), -1 < iVar2 + -1)) {
    local_14 = 0;
    do {
      piVar1 = (int *)FUN_0040f19c(*(undefined4 **)(param_1 + 0x16c),local_14);
      FUN_0040f040(param_2,(int)piVar1);
      FUN_00402f3c(piVar1,param_2,extraout_ECX);
      local_14 = local_14 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


