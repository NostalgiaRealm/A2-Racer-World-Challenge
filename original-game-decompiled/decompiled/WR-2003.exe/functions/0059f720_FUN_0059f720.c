
/* ==== FUN_0059f720 @ 0059f720 ==== 
 * signature: undefined FUN_0059f720(void)
 * body: 0059f720-0059f845
 */

void __thiscall FUN_0059f720(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint unaff_EBX;
  uint uVar3;
  uint local_4;
  
  iVar1 = param_2;
  local_4 = param_1;
  FUN_0056d1c0(param_2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&param_2,4);
  iVar2 = *(int *)(iVar1 + 0x7c);
  if (*(int *)(iVar1 + 0x80) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_0045b7d0(iVar2);
  }
  *(uint *)(*(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x80) * 4) = local_4;
  uVar3 = 0;
  *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
  if (local_4 != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&stack0xfffffff0,1);
      FUN_005ba820(&stack0xfffffff0);
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBX;
    } while (uVar3 < local_4);
  }
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&local_4,4);
  iVar2 = *(int *)(iVar1 + 0x7c);
  if (*(int *)(iVar1 + 0x80) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_0045b7d0(iVar2);
  }
  *(uint *)(*(int *)(iVar1 + 0x78) + *(int *)(iVar1 + 0x80) * 4) = unaff_EBX;
  *(int *)(iVar1 + 0x80) = *(int *)(iVar1 + 0x80) + 1;
  uVar3 = 0;
  if (unaff_EBX != 0) {
    do {
      FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&stack0xffffffec,1);
      FUN_005ba820(&stack0xffffffec);
      uVar3 = uVar3 + 1;
    } while (uVar3 < unaff_EBX);
  }
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x118,4);
  return;
}


