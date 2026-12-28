
/* ==== FUN_005b2df0 @ 005b2df0 ==== 
 * signature: undefined FUN_005b2df0(void)
 * body: 005b2df0-005b2ecb
 */

void __thiscall FUN_005b2df0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
  int iVar3;
  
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
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&param_2,1);
  FUN_005ba820(&param_2);
  iVar3 = param_1 + 0x14;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(iVar3,2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffffc,4);
  *(undefined4 *)(param_1 + 0x18) = unaff_EDI;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xfffffff4,4);
  *(int *)(param_1 + 0x1c) = iVar3;
  return;
}


