
/* ==== FUN_0057ef60 @ 0057ef60 ==== 
 * signature: undefined FUN_0057ef60(void)
 * body: 0057ef60-0057ef75
 */

void __thiscall FUN_0057ef60(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


