
/* ==== FUN_00592b61 @ 00592b61 ==== 
 * signature: undefined FUN_00592b61(void)
 * body: 00592b61-00592b6f
 */

void __thiscall FUN_00592b61(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iStack_4;
  
  iVar1 = param_2;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  iStack_4 = param_1;
  FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&iStack_4);
  FUN_004fbcc0();
  uVar4 = 4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2);
  if (iStack_4 < 1) {
    *(undefined4 *)(param_1 + 8) = 0;
  }
  else {
    uVar2 = FUN_00423d90(iStack_4 + 1);
    *(undefined4 *)(param_1 + 8) = uVar2;
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(uVar2,iStack_4);
    *(undefined1 *)(*(int *)(param_1 + 8) + iStack_4) = 0;
  }
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&iStack_4,4);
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


