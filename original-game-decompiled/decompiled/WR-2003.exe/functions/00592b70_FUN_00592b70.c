
/* ==== FUN_00592b70 @ 00592b70 ==== 
 * signature: undefined FUN_00592b70(void)
 * body: 00592b70-00592c52
 */

void __thiscall FUN_00592b70(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4;
  
  iVar1 = param_2;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  local_4 = param_1;
  FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&local_4);
  FUN_004fbcc0();
  uVar4 = 4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2);
  if (local_4 < 1) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    uVar2 = FUN_00423d90(local_4 + 1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(uVar2,local_4);
    *(undefined1 *)(*(int *)(param_1 + 8) + local_4) = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&local_4,4);
  FUN_005ba820(&stack0xfffffff4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffff4,4);
  iVar3 = *(int *)(iVar1 + 0x6c);
  if (*(int *)(iVar1 + 0x70) == iVar3) {
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = iVar3 * 2;
    }
    FUN_0045b7d0(iVar3);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = uVar4;
  *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x14,2);
  return;
}


