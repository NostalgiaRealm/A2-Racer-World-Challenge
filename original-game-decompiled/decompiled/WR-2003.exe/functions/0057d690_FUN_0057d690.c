
/* ==== FUN_0057d690 @ 0057d690 ==== 
 * signature: undefined FUN_0057d690(void)
 * body: 0057d690-0057d76e
 */

void __thiscall FUN_0057d690(int param_1,undefined4 param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0057d5e0(*(undefined4 *)(param_1 + 0x11c));
  uVar1 = *(uint *)(param_1 + 0x118);
  if ((int)uVar1 < 0) {
    return;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar1 * 4);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4) == *(int *)(param_1 + 0x120))
  goto LAB_0057d75e;
  if (uVar1 < *(uint *)(param_1 + 300)) {
    if (uVar1 < *(uint *)(param_1 + 0x130)) {
      if (*(int *)(param_1 + 0x120) == 0) {
        if (*(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4) != 0) {
          iVar3 = *(int *)(param_1 + 0x134) + -1;
          goto LAB_0057d732;
        }
      }
      else if (*(int *)(*(int *)(param_1 + 0x128) + uVar1 * 4) == 0) {
        iVar3 = *(int *)(param_1 + 0x134) + 1;
LAB_0057d732:
        *(int *)(param_1 + 0x134) = iVar3;
      }
    }
    else {
      *(uint *)(param_1 + 0x130) = uVar1 + 1;
      if (*(int *)(param_1 + 0x120) != 0) {
        iVar3 = *(int *)(param_1 + 0x134) + 1;
        goto LAB_0057d732;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0x128) + uVar1 * 4) = *(undefined4 *)(param_1 + 0x120);
  }
  (**(code **)(*piVar2 + 0x60))(*(undefined4 *)(param_1 + 0x11c),*(undefined1 *)(param_1 + 0x13c));
LAB_0057d75e:
  FUN_0056c690(param_2);
  return;
}


