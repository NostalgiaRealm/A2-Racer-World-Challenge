
/* ==== FUN_0058a0d0 @ 0058a0d0 ==== 
 * signature: undefined FUN_0058a0d0(void)
 * body: 0058a0d0-0058a290
 */

void __thiscall FUN_0058a0d0(int param_1,int param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_EBP;
  int iVar5;
  uint uVar6;
  int local_4;
  
  local_4 = param_1;
  FUN_00538a60(param_1);
  iVar2 = param_2;
  FUN_005b26c0(*(undefined4 *)(param_2 + 0x3c),&local_4);
  FUN_0048ba30();
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(&param_2,4);
  *(int *)(param_1 + 8) = local_4;
  iVar4 = param_1 + 0xc;
  iVar5 = 4;
  do {
    FUN_004bf640(*(undefined4 *)(iVar2 + 0x48),iVar4,1);
    iVar4 = iVar4 + 4;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_004bf640(*(undefined4 *)(iVar2 + 0x48),param_1 + 0x1c,1);
  FUN_004bf640(*(undefined4 *)(iVar2 + 0x48),param_1 + 0x20,1);
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(param_1 + 0x24,4);
  FUN_004bf640(*(undefined4 *)(iVar2 + 0x48),&stack0xfffffff4,1);
  iVar4 = *(int *)(iVar2 + 0x6c);
  if (*(int *)(iVar2 + 0x70) == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = iVar4 * 2;
    }
    FUN_00459ea0(iVar4);
  }
  *(undefined4 *)(*(int *)(iVar2 + 0x68) + *(int *)(iVar2 + 0x70) * 4) = unaff_EBP;
  *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  puVar1 = (uint *)(param_1 + 0x3c);
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(puVar1,4);
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(param_1 + 0x40,4);
  uVar3 = thunk_FUN_00479a60(*puVar1 << 2);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  uVar3 = thunk_FUN_00479a60(*puVar1 << 2);
  *(undefined4 *)(param_1 + 0x34) = uVar3;
  uVar3 = thunk_FUN_00479a60(*puVar1 * 4 + 4);
  *(undefined4 *)(param_1 + 0x38) = uVar3;
  uVar6 = 0;
  if (*puVar1 != 0) {
    do {
      iVar4 = uVar6 * 4;
      (**(code **)(**(int **)(iVar2 + 0x48) + 8))(*(int *)(param_1 + 0x30) + iVar4,4);
      (**(code **)(**(int **)(iVar2 + 0x48) + 8))(*(int *)(param_1 + 0x34) + iVar4,4);
      (**(code **)(**(int **)(iVar2 + 0x48) + 8))(*(int *)(param_1 + 0x38) + iVar4,4);
      uVar6 = uVar6 + 1;
    } while (uVar6 < *puVar1);
  }
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(*(int *)(param_1 + 0x38) + *puVar1 * 4,4);
  uVar3 = thunk_FUN_00479a60(*(undefined4 *)(*(int *)(param_1 + 0x38) + *puVar1 * 4));
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))
            (uVar3,*(undefined4 *)(*(int *)(param_1 + 0x38) + *puVar1 * 4));
  return;
}


