
/* ==== FUN_0059ee20 @ 0059ee20 ==== 
 * signature: undefined FUN_0059ee20(void)
 * body: 0059ee20-0059eee9
 */

void __thiscall FUN_0059ee20(int param_1,undefined4 param_2)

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
  goto LAB_0059eed9;
  if (uVar1 < *(uint *)(param_1 + 300)) {
    if (uVar1 < *(uint *)(param_1 + 0x130)) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4);
      if (*(int *)(param_1 + 0x120) == 0) {
        if (iVar3 != 0) {
          iVar3 = *(int *)(param_1 + 0x134) + -1;
          goto LAB_0059eead;
        }
      }
      else if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x134) + 1;
LAB_0059eead:
        *(int *)(param_1 + 0x134) = iVar3;
      }
    }
    else {
      *(uint *)(param_1 + 0x130) = uVar1 + 1;
      if (*(int *)(param_1 + 0x120) != 0) {
        iVar3 = *(int *)(param_1 + 0x134) + 1;
        goto LAB_0059eead;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar1 * 4) = *(undefined4 *)(param_1 + 0x120);
  }
  (**(code **)(*piVar2 + 0x60))(*(undefined4 *)(param_1 + 0x11c),*(undefined1 *)(param_1 + 0x13c));
LAB_0059eed9:
  FUN_0056c690(param_2);
  return;
}


