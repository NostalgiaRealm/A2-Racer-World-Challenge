
/* ==== FUN_0046e950 @ 0046e950 ==== 
 * signature: undefined FUN_0046e950(void)
 * body: 0046e950-0046e962
 */

void __thiscall FUN_0046e950(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


