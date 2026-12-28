
/* ==== FUN_00580b50 @ 00580b50 ==== 
 * signature: undefined FUN_00580b50(void)
 * body: 00580b50-00580c11
 */

undefined4 __thiscall FUN_00580b50(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  
  cVar3 = FUN_00595560(param_1);
  if (cVar3 == '\0') {
    return 0;
  }
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc) + 0x14))(param_2);
  }
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(param_2);
  }
  for (iVar1 = param_1 + 0xbc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    FUN_004bf620(iVar1);
    FUN_0041b310();
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x14))(param_2);
    }
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar4 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))(param_2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0xf0));
  }
  for (piVar2 = (int *)(param_1 + 0xfc); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x14))(param_2);
    }
  }
  return 1;
}


