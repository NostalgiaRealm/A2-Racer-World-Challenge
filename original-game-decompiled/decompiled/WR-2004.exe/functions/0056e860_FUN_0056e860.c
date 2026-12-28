
/* ==== FUN_0056e860 @ 0056e860 ==== 
 * signature: undefined FUN_0056e860(void)
 * body: 0056e860-0056e91d
 */

uint __thiscall FUN_0056e860(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = FUN_00598bc0(param_2);
  if ((char)uVar3 != '\0') {
    for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      FUN_004bf620(iVar1);
      if (param_2 != (int *)0x0) {
        FUN_00401960();
        (**(code **)(*param_2 + 0x14))(param_2);
      }
    }
    if (*(int **)(param_1 + 0x180) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x180) + 0x14))(param_2);
    }
    uVar3 = 0;
    if (*(int *)(param_1 + 400) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0x188) + uVar3 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x14))(param_2);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < *(uint *)(param_1 + 400));
    }
    uVar4 = 0;
    uVar3 = 0;
    if (*(int *)(param_1 + 0x1a8) != 0) {
      do {
        piVar2 = *(int **)(*(int *)(param_1 + 0x1a0) + uVar4 * 4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x14))(param_2);
        }
        uVar3 = *(uint *)(param_1 + 0x1a8);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}


