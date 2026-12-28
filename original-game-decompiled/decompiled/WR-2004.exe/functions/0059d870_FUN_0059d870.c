
/* ==== FUN_0059d870 @ 0059d870 ==== 
 * signature: undefined FUN_0059d870(void)
 * body: 0059d870-0059d994
 */

void __thiscall FUN_0059d870(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  int iStack_20;
  int *piStack_1c;
  undefined4 *puStack_18;
  int *piStack_14;
  int local_4;
  
  iVar2 = param_2;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  puStack_18 = *(undefined4 **)(param_2 + 0x3c);
  piStack_14 = &local_4;
  piStack_1c = (int *)0x59d896;
  local_4 = param_1;
  FUN_005b26c0();
  piStack_14 = (int *)0x59d89f;
  FUN_0048ba30();
  piStack_14 = (int *)0x4;
  puStack_18 = &param_2;
  piStack_1c = (int *)0x59d8ae;
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))();
  piStack_1c = &local_4;
  piVar1 = (int *)(iVar2 + 0x68);
  iStack_20 = 0x59d8bd;
  FUN_005afe60();
  piStack_1c = (int *)0x2;
  iStack_20 = param_1 + 8;
  uStack_24 = 0x59d8cb;
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))();
  uStack_24 = 4;
  iStack_28 = param_1 + 0xc;
  uStack_2c = 0x59d8d9;
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))();
  uStack_2c = 4;
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(param_1 + 0x10);
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(param_1 + 0x14);
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(param_1 + 0x18,4);
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(&uStack_2c,4);
  iVar3 = *(int *)(iVar2 + 0x6c);
  if (*(int *)(iVar2 + 0x70) == iVar3) {
    iVar5 = iVar3 * 2;
    if (iVar3 == 0) {
      iVar5 = 1;
    }
    if (iVar5 != iVar3) {
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_004799e0(iVar5 * 4);
        uVar4 = 0;
        if (*(int *)(iVar2 + 0x70) != 0) {
          do {
            *(undefined4 *)(iVar3 + uVar4 * 4) = *(undefined4 *)(*piVar1 + uVar4 * 4);
            uVar4 = uVar4 + 1;
          } while (uVar4 < *(uint *)(iVar2 + 0x70));
        }
      }
      if (*piVar1 != 0) {
        FUN_00479a20(*piVar1,*(int *)(iVar2 + 0x6c) << 2);
      }
      *piVar1 = iVar3;
      *(int *)(iVar2 + 0x6c) = iVar5;
    }
  }
  *(undefined4 *)(*piVar1 + *(int *)(iVar2 + 0x70) * 4) = 4;
  *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  return;
}


