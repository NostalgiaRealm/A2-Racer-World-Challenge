
/* ==== FUN_00417ad0 @ 00417ad0 ==== 
 * signature: undefined FUN_00417ad0(void)
 * body: 00417ad0-00417b90
 */

void __fastcall FUN_00417ad0(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  FUN_00517555();
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if ((iVar1 != 0) && (iVar4 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar4, iVar4 == 0)) {
    FUN_00401e00();
  }
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xf0) == 7) {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x18) + 0x10) < 2) {
        return;
      }
      if (*(char *)(param_1 + 0x108) == '\0') {
        FUN_004ffd20();
        *(undefined1 *)(param_1 + 0x108) = 1;
      }
      FUN_004ffd80();
      cVar3 = (**(code **)(**(int **)(param_1 + 0x100) + 4))();
    }
    else {
      piVar2 = *(int **)(param_1 + 0x18);
      if (piVar2 != (int *)0x0) {
        piVar2[1] = piVar2[1] + 1;
      }
      cVar3 = (**(code **)(*piVar2 + 4))();
      iVar1 = piVar2[1];
      piVar2[1] = iVar1 + -1;
      if (iVar1 + -1 == 0) {
        piVar2[1] = -1;
        (**(code **)*piVar2)(1);
      }
    }
    if (cVar3 != '\0') {
      FUN_00417810();
      return;
    }
  }
  return;
}


