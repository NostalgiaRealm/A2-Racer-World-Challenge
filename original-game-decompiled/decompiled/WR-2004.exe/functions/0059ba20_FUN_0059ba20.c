
/* ==== FUN_0059ba20 @ 0059ba20 ==== 
 * signature: undefined FUN_0059ba20(void)
 * body: 0059ba20-0059baa8
 */

void __thiscall FUN_0059ba20(int param_1,int param_2)

{
  int iVar1;
  int local_4;
  
  iVar1 = param_2;
  if (*(int *)(param_1 + 4) == 0) {
    local_4 = -1;
  }
  else {
    local_4 = param_1;
    FUN_005b12d0(*(int *)(param_1 + 4),&param_2);
    local_4 = param_2;
  }
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(&local_4,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 8,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0xc,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x10,4);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x14,2);
  (**(code **)(**(int **)(iVar1 + 0x4c) + 0xc))(param_1 + 0x16,2);
  return;
}


