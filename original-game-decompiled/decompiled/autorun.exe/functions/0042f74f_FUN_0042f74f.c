
/* ==== FUN_0042f74f @ 0042f74f ==== 
 * signature: undefined __register FUN_0042f74f(int param_1, int param_2)
 * body: 0042f74f-0042f74f
 */

void FUN_0042f74f(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0042fa2c(iVar1,param_1);
    }
    if (param_2 != 0) {
      FUN_0042fa0c(param_2,param_1);
    }
  }
  return;
}


