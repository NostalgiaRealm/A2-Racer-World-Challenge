
/* ==== FUN_004ff7f0 @ 004ff7f0 ==== 
 * signature: undefined FUN_004ff7f0(void)
 * body: 004ff7f0-004ff814
 */

void FUN_004ff7f0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    FUN_004ff790(iVar1);
    FUN_00497200(iVar1);
  }
  return;
}


