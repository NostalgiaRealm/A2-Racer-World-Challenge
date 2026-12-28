
/* ==== FUN_005995a0 @ 005995a0 ==== 
 * signature: undefined FUN_005995a0(void)
 * body: 005995a0-00599652
 */

undefined4 __thiscall FUN_005995a0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  
  uVar2 = param_2;
  cVar3 = FUN_0059ba20(param_2);
  if (cVar3 == '\0') {
    return 0;
  }
  for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    piVar4 = (int *)FUN_005baaf0(&param_2);
    piVar4 = (int *)*piVar4;
    FUN_0041b690();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x14))(uVar2);
    }
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar4 = *(int **)(*(int *)(param_1 + 0xe8) + uVar5 * 4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x14))(uVar2);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0xf0));
  }
  for (piVar4 = (int *)(param_1 + 0xfc); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[1]) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0x14))(uVar2);
    }
  }
  if (*(int **)(param_1 + 0x11c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x11c) + 0x14))(uVar2);
  }
  return 1;
}


