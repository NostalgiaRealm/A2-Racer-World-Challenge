
/* ==== FUN_0046c870 @ 0046c870 ==== 
 * signature: undefined FUN_0046c870(void)
 * body: 0046c870-0046c885
 */

void __thiscall FUN_0046c870(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x88);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


