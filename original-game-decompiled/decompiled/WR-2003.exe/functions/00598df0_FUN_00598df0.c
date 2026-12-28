
/* ==== FUN_00598df0 @ 00598df0 ==== 
 * signature: undefined FUN_00598df0(void)
 * body: 00598df0-00598fa7
 */

void __thiscall FUN_00598df0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  
  puVar2 = *(undefined4 **)(*(int *)(param_2 + 0x1b4) + 8);
  piVar6 = (int *)(*(int *)(param_2 + 0x1b4) + 8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  if (*(int *)(param_1 + 0x118) == 1) {
    FUN_0053d830(0);
    if (((*(byte *)(param_1 + 0x15) & 1) != 0) && (uVar7 = 0, *(int *)(param_1 + 0xf0) != 0)) {
      do {
        if (*(int *)(*(int *)(param_1 + 0xe8) + uVar7 * 4) != 0) {
          FUN_0056c690(param_2);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0xf0));
    }
  }
  else if (*(int *)(param_1 + 0x118) == 2) {
    iVar3 = *(int *)(param_1 + 0x11c);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*piVar6 != 0) {
      FUN_004019a0();
    }
    *piVar6 = iVar3;
    if ((*(int **)(param_1 + 0x11c) == (int *)0x0) ||
       (cVar5 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x2c))(param_2), cVar5 == '\0')) {
      if (*piVar6 != 0) {
        FUN_004019a0();
      }
      *piVar6 = 0;
      if (((*(byte *)(param_1 + 0x15) & 1) != 0) && (uVar7 = 0, *(int *)(param_1 + 0xf0) != 0)) {
        do {
          if (*(int *)(*(int *)(param_1 + 0xe8) + uVar7 * 4) != 0) {
            FUN_0056c690(param_2);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(param_1 + 0xf0));
      }
    }
    else {
      if (((*(byte *)(param_1 + 0x15) & 1) != 0) && (uVar7 = 0, *(int *)(param_1 + 0xf0) != 0)) {
        do {
          if (*(int *)(*(int *)(param_1 + 0xe8) + uVar7 * 4) != 0) {
            FUN_0056c690(param_2);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(param_1 + 0xf0));
      }
      (**(code **)(**(int **)(param_1 + 0x11c) + 0x30))();
    }
  }
  else if (((*(byte *)(param_1 + 0x15) & 1) != 0) && (uVar7 = 0, *(int *)(param_1 + 0xf0) != 0)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0xe8) + uVar7 * 4) != 0) {
        FUN_0056c690(param_2);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0xf0));
  }
  piVar6 = (int *)(*(int *)(param_2 + 0x1b4) + 8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  puVar4 = (undefined4 *)*piVar6;
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  *piVar6 = (int)puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    piVar6 = puVar2 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  return;
}


