
/* ==== FUN_0041d048 @ 0041d048 ==== 
 * signature: undefined __register FUN_0041d048(int param_1, int * param_2, undefined4 param_3)
 * body: 0041d048-0041d070
 */

void FUN_0041d048(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  
  FUN_0041ce1c(param_1,param_2,param_3);
  piVar1 = *(int **)(*(int *)(param_1 + 0x20) + 0xc);
  iVar2 = FUN_00410c68(piVar1);
  FUN_00410cd8(param_2,piVar1[1],iVar2);
  return;
}


