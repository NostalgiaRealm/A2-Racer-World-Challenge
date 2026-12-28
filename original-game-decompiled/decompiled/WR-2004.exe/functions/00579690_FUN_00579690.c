
/* ==== FUN_00579690 @ 00579690 ==== 
 * signature: undefined FUN_00579690(void)
 * body: 00579690-005796a5
 */

void __thiscall FUN_00579690(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


