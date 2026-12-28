
/* ==== FUN_005a2a80 @ 005a2a80 ==== 
 * signature: undefined FUN_005a2a80(void)
 * body: 005a2a80-005a2ae7
 */

uint __thiscall FUN_005a2a80(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = FUN_0059c5d0(param_1);
  if ((char)uVar3 != '\0') {
    if (*(int **)(param_1 + 0xc) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
    }
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2);
    }
    uVar4 = 0;
    uVar3 = 0;
    if (*(int *)(param_1 + 0x2c) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x24) + uVar4 * 4);
        if ((iVar1 != 0) && (piVar2 = *(int **)(iVar1 + 4), piVar2 != (int *)0x0)) {
          (**(code **)(*piVar2 + 0x14))(param_2);
        }
        uVar3 = *(uint *)(param_1 + 0x2c);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}


