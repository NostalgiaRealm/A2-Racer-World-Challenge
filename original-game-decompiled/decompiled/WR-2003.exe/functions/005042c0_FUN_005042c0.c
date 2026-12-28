
/* ==== FUN_005042c0 @ 005042c0 ==== 
 * signature: undefined FUN_005042c0(void)
 * body: 005042c0-005042e4
 */

void FUN_005042c0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    FUN_00504260(iVar1);
    FUN_00499630(iVar1);
  }
  return;
}


