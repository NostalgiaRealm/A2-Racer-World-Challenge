
/* ==== FUN_005986b0 @ 005986b0 ==== 
 * signature: undefined FUN_005986b0(void)
 * body: 005986b0-00598771
 */

undefined4 __thiscall FUN_005986b0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  
  uVar2 = param_2;
  cVar3 = FUN_00595560(param_1);
  if (cVar3 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(uVar2);
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(uVar2);
  }
  for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    piVar4 = (int *)FUN_005b00d0(&param_2);
    piVar4 = (int *)*piVar4;
    FUN_0041b310();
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
  return 1;
}


