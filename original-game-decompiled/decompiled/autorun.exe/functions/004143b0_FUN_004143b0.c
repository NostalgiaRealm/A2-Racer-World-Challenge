
/* ==== FUN_004143b0 @ 004143b0 ==== 
 * signature: undefined __register FUN_004143b0(int param_1, int param_2)
 * body: 004143b0-004143da
 */

void FUN_004143b0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (param_2 != iVar1) {
    if (iVar1 != 0) {
      FUN_0041453c(iVar1,param_1);
    }
    *(int *)(param_1 + 0x10) = param_2;
    if (param_2 != 0) {
      FUN_00414530(param_2,param_1);
    }
  }
  return;
}


