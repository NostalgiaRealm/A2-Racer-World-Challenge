
/* ==== FUN_0050acb0 @ 0050acb0 ==== 
 * signature: undefined FUN_0050acb0(void)
 * body: 0050acb0-0050acca
 */

void __thiscall FUN_0050acb0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8) * 4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


