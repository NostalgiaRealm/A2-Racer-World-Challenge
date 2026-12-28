
/* ==== FUN_00470860 @ 00470860 ==== 
 * signature: undefined FUN_00470860(void)
 * body: 00470860-00470872
 */

void __thiscall FUN_00470860(int param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


