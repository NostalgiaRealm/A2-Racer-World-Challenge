
/* ==== FUN_00583b90 @ 00583b90 ==== 
 * signature: undefined FUN_00583b90(void)
 * body: 00583b90-00583c3f
 */

int * __thiscall FUN_00583b90(int param_1,int *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int local_4;
  
  uVar4 = 0;
  local_4 = param_1;
  if (*(int *)(param_1 + 0x60) != 0) {
    do {
      local_4 = 0;
      FUN_004fc050(&local_4);
      if (local_4 != 0) {
        FUN_004019a0();
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x60));
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(int **)(param_1 + 0x4c) = param_2;
  if (param_2 == (int *)0x0) {
    DAT_006671c0 = 1;
  }
  else {
    cVar2 = (**(code **)(*param_2 + 4))();
    if (cVar2 != '\0') {
      FUN_0059cbb0();
    }
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int *)(param_1 + 0x60) == 1) {
    piVar1 = (int *)**(int **)(param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_006671a0) {
          return piVar1;
        }
      }
    }
    return (int *)0x0;
  }
  return (int *)0x0;
}


