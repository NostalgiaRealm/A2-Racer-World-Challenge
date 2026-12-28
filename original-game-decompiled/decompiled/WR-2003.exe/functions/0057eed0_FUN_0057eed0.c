
/* ==== FUN_0057eed0 @ 0057eed0 ==== 
 * signature: undefined FUN_0057eed0(void)
 * body: 0057eed0-0057eee5
 */

void __thiscall FUN_0057eed0(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


