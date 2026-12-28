
/* ==== FUN_005baff0 @ 005baff0 ==== 
 * signature: undefined FUN_005baff0(void)
 * body: 005baff0-005bb06f
 */

undefined4 __thiscall FUN_005baff0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x26c) == '\0') {
    if (param_2 == 0) {
      iVar2 = *(int *)(param_1 + 0x3c);
LAB_005bb037:
      if (iVar2 != 0) {
        *(int *)(param_1 + 0x40) = iVar2;
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x10) + 0x60))(*(int **)(iVar2 + 0x10));
        if (iVar2 == 0) {
          (**(code **)(**(int **)(param_1 + 0x28) + 0x20))
                    (*(int **)(param_1 + 0x28),*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x10),0);
          return 1;
        }
        FUN_005bc8c0();
        return 1;
      }
    }
    else {
      for (piVar1 = *(int **)(param_2 + 0x20); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
        if (piVar1[3] == param_1) {
          if (piVar1 == (int *)0x0) {
            return 0;
          }
          iVar2 = (**(code **)(*piVar1 + 0x14))();
          if (iVar2 == 0) {
            return 0;
          }
          iVar2 = *(int *)(iVar2 + 0x40);
          goto LAB_005bb037;
        }
      }
    }
  }
  return 0;
}


