
/* ==== FUN_00577ea0 @ 00577ea0 ==== 
 * signature: undefined FUN_00577ea0(void)
 * body: 00577ea0-00577f7e
 */

void __thiscall FUN_00577ea0(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  FUN_00577de0(*(undefined4 *)(param_1 + 0x11c));
  uVar1 = *(uint *)(param_1 + 0x118);
  if ((int)uVar1 < 0) {
    return;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar1 * 4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4) == *(int *)(param_1 + 0x120))
  goto LAB_00577f6e;
  if (uVar1 < *(uint *)(param_1 + 300)) {
    if (uVar1 < *(uint *)(param_1 + 0x130)) {
      if (*(int *)(param_1 + 0x120) == 0) {
        if (*(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4) != 0) {
          iVar3 = *(int *)(param_1 + 0x134) + -1;
          goto LAB_00577f42;
        }
      }
      else if (*(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4) == 0) {
        iVar3 = *(int *)(param_1 + 0x134) + 1;
LAB_00577f42:
        *(int *)(param_1 + 0x134) = iVar3;
      }
    }
    else {
      *(uint *)(param_1 + 0x130) = uVar1 + 1;
      if (*(int *)(param_1 + 0x120) != 0) {
        iVar3 = *(int *)(param_1 + 0x134) + 1;
        goto LAB_00577f42;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar1 * 4) = *(undefined4 *)(param_1 + 0x120);
  }
  (**(code **)(*piVar2 + 0x60))(*(undefined4 *)(param_1 + 0x11c),*(undefined1 *)(param_1 + 0x13c));
LAB_00577f6e:
  FUN_00566fc0(param_2);
  return;
}


