
/* ==== FUN_00597d50 @ 00597d50 ==== 
 * signature: undefined FUN_00597d50(void)
 * body: 00597d50-00597e94
 */

void __thiscall FUN_00597d50(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if ((*(ushort *)(param_1 + 0x14) & 0x400) == 0) {
    if ((float)param_2 != -1.0) {
      for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
        FUN_004bf620(iVar1);
        if ((param_2 != (int *)0x0) && (FUN_00401960(), param_2[4] != 0)) {
          (**(code **)(*param_2 + 0x30))(param_2);
        }
      }
      for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
        (**(code **)(*piVar2 + 0x34))(param_2);
      }
      uVar3 = 0;
      if (*(int *)(param_1 + 0xf0) != 0) {
        do {
          piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar3 * 4);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x2c))(param_2);
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)(param_1 + 0xf0));
      }
    }
  }
  else if (-1 < *(int *)(param_1 + 0x118)) {
    for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_004bf620(iVar1);
      if ((param_2 != (int *)0x0) && (FUN_00401960(), param_2[4] != 0)) {
        (**(code **)(*param_2 + 0x30))(param_2);
      }
    }
    for (piVar2 = *(int **)(param_1 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
      (**(code **)(*piVar2 + 0x34))(param_2);
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x118) * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x2c))(param_2);
      return;
    }
  }
  return;
}


