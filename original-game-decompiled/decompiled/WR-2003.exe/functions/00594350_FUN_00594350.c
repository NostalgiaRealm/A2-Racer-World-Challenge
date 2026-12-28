
/* ==== FUN_00594350 @ 00594350 ==== 
 * signature: undefined FUN_00594350(void)
 * body: 00594350-00594438
 */

void __thiscall FUN_00594350(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_4;
  
  iVar1 = param_2;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  local_4 = param_1;
  FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&local_4);
  FUN_004fbcc0();
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
  if (local_4 < 1) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    uVar2 = FUN_00423d90(local_4 + 1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(uVar2,local_4);
    *(undefined1 *)(*(int *)(param_1 + 8) + local_4) = 0;
  }
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&local_4,1);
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
  *(int *)(*(int *)(iVar1 + 0x68) + *(int *)(iVar1 + 0x70) * 4) = local_4;
  *(int *)(iVar1 + 0x70) = *(int *)(iVar1 + 0x70) + 1;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&local_4,4);
  FUN_005ba820(&stack0xfffffff4);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x14,2);
  return;
}


