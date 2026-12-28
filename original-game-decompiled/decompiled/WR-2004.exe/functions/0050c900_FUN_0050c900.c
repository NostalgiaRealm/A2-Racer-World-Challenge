
/* ==== FUN_0050c900 @ 0050c900 ==== 
 * signature: undefined FUN_0050c900(void)
 * body: 0050c900-0050c951
 */

void __thiscall FUN_0050c900(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xc0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x40))(param_2,param_3);
  }
  iVar1 = *(int *)(param_1 + 0xcc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 8) != 0)) {
    (**(code **)(**(int **)(iVar1 + 8) + 0x40))(param_2,param_3);
  }
  FUN_0049de20(param_2,param_3);
  return;
}


