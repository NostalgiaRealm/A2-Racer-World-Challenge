
/* ==== FUN_00597e00 @ 00597e00 ==== 
 * signature: undefined FUN_00597e00(void)
 * body: 00597e00-00597fa2
 */

void __thiscall FUN_00597e00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_EBX;
  int iVar4;
  undefined4 unaff_ESI;
  int local_4;
  
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  local_4 = param_1;
  if (*(uint *)(param_2 + 0x38) <= *(uint *)(param_2 + 0x3c)) {
    FUN_005ba3a0();
  }
  FUN_005beaa0();
  if (local_4 != 0) {
    FUN_004019a0();
  }
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  piVar1 = (int *)(param_2 + 0x68);
  if (*(int *)(param_2 + 0x70) == *(int *)(param_2 + 0x6c)) {
    FUN_0045b7d0();
  }
  *(int *)(*piVar1 + *(int *)(param_2 + 0x70) * 4) = local_4;
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&local_4,4);
  iVar2 = *(int *)(param_2 + 0x6c);
  if (*(int *)(param_2 + 0x70) == iVar2) {
    iVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      iVar4 = 1;
    }
    if (iVar4 != iVar2) {
      if (iVar4 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_0045ba90(iVar4);
        uVar3 = 0;
        if (*(int *)(param_2 + 0x70) != 0) {
          do {
            *(undefined4 *)(iVar2 + uVar3 * 4) = *(undefined4 *)(*piVar1 + uVar3 * 4);
            uVar3 = uVar3 + 1;
          } while (uVar3 < *(uint *)(param_2 + 0x70));
        }
      }
      FUN_0045bab0(*piVar1,*(undefined4 *)(param_2 + 0x6c));
      *piVar1 = iVar2;
      *(int *)(param_2 + 0x6c) = iVar4;
    }
  }
  *(undefined4 *)(*piVar1 + *(int *)(param_2 + 0x70) * 4) = unaff_ESI;
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xfffffff4,4);
  iVar2 = *(int *)(param_2 + 0x7c);
  if (*(int *)(param_2 + 0x80) == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 1;
    }
    else {
      iVar2 = iVar2 * 2;
    }
    FUN_0045b7d0(iVar2);
  }
  *(undefined4 *)(*(int *)(param_2 + 0x78) + *(int *)(param_2 + 0x80) * 4) = 4;
  *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
  uVar3 = 0;
  do {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffe4,4);
    iVar2 = *(int *)(param_2 + 0x6c);
    if (*(int *)(param_2 + 0x70) == iVar2) {
      if (iVar2 == 0) {
        iVar2 = 1;
      }
      else {
        iVar2 = iVar2 * 2;
      }
      FUN_0045b7d0(iVar2);
    }
    *(undefined4 *)(*piVar1 + *(int *)(param_2 + 0x70) * 4) = unaff_EBX;
    uVar3 = uVar3 + 1;
    *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  } while (uVar3 < 4);
  return;
}


