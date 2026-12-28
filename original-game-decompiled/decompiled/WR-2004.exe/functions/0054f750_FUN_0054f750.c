
/* ==== FUN_0054f750 @ 0054f750 ==== 
 * signature: undefined FUN_0054f750(void)
 * body: 0054f750-0054f769
 */

void __thiscall FUN_0054f750(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + param_3 * 4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


