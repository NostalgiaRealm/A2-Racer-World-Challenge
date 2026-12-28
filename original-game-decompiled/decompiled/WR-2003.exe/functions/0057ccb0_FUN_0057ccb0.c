
/* ==== FUN_0057ccb0 @ 0057ccb0 ==== 
 * signature: undefined FUN_0057ccb0(void)
 * body: 0057ccb0-0057cd69
 */

void __thiscall FUN_0057ccb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_2;
  FUN_0059c530(param_1);
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
  if (param_2 < 1) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    uVar2 = FUN_00423d90(param_2 + 1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(uVar2,param_2);
    *(undefined1 *)(*(int *)(param_1 + 8) + param_2) = 0;
  }
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
  FUN_005ba820(&param_2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
  FUN_005ba820(&stack0xfffffffc);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x14,2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x18,4);
  return;
}


