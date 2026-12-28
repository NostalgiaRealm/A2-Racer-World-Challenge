
/* ==== FUN_004223a2 @ 004223a2 ==== 
 * signature: undefined __register FUN_004223a2(int param_1)
 * body: 004223a2-004223a3
 */

void FUN_004223a2(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
    FUN_0042c3e8(iVar1);
  }
  return;
}


