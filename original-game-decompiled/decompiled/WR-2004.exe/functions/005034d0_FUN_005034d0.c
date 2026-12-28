
/* ==== FUN_005034d0 @ 005034d0 ==== 
 * signature: undefined FUN_005034d0(void)
 * body: 005034d0-005034eb
 */

void FUN_005034d0(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00503490(param_2);
  *param_1 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


