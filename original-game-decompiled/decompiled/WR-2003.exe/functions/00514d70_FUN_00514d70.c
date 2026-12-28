
/* ==== FUN_00514d70 @ 00514d70 ==== 
 * signature: undefined FUN_00514d70(void)
 * body: 00514d70-00514d91
 */

void FUN_00514d70(int param_1)

{
  int iVar1;
  
  iVar1 = __ftol();
  *(int *)(param_1 + 0x2f8) = *(int *)(param_1 + 0x2f8) + iVar1;
  return;
}


