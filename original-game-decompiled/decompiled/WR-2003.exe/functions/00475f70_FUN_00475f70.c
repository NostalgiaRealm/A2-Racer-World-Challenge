
/* ==== FUN_00475f70 @ 00475f70 ==== 
 * signature: undefined FUN_00475f70(void)
 * body: 00475f70-00475f87
 */

void __thiscall FUN_00475f70(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24 + param_3 * 4);
  *param_2 = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return;
}


