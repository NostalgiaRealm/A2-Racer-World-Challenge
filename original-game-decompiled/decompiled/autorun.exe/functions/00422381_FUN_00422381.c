
/* ==== FUN_00422381 @ 00422381 ==== 
 * signature: undefined __register FUN_00422381(int param_1)
 * body: 00422381-00422383
 */

void FUN_00422381(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x38) + 0x48))();
    FUN_0042c400(iVar1);
  }
  return;
}


