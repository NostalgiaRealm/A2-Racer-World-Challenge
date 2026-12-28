
/* ==== FUN_00597c80 @ 00597c80 ==== 
 * signature: undefined FUN_00597c80(void)
 * body: 00597c80-00597d49
 */

void __thiscall FUN_00597c80(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x118);
  if ((int)uVar1 < 0) {
    return;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar1 * 4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4) == *(int *)(param_1 + 0x120))
  goto LAB_00597d39;
  if (uVar1 < *(uint *)(param_1 + 300)) {
    if (uVar1 < *(uint *)(param_1 + 0x130)) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4);
      if (*(int *)(param_1 + 0x120) == 0) {
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_1 + 0x134) + -1;
          goto LAB_00597d0d;
        }
      }
      else if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x134) + 1;
LAB_00597d0d:
        *(int *)(param_1 + 0x134) = iVar3;
      }
    }
    else {
      *(uint *)(param_1 + 0x130) = uVar1 + 1;
      if (*(int *)(param_1 + 0x120) != 0) {
        iVar3 = *(int *)(param_1 + 0x134) + 1;
        goto LAB_00597d0d;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar1 * 4) = *(undefined4 *)(param_1 + 0x120);
  }
  (**(code **)(*piVar2 + 0x60))(*(undefined4 *)(param_1 + 0x11c),*(undefined1 *)(param_1 + 0x13c));
LAB_00597d39:
  FUN_00566fc0(param_2);
  return;
}


