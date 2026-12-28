
/* ==== FUN_00417e70 @ 00417e70 ==== 
 * signature: undefined FUN_00417e70(void)
 * body: 00417e70-00417f31
 */

void __fastcall FUN_00417e70(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  FUN_0051c1e8();
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if ((iVar1 != 0) && (iVar4 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar4, iVar4 == 0)) {
    FUN_004f4230();
  }
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xf0) == 7) {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0x104) + 0x18) + 0x10) < 2) {
        return;
      }
      if (*(char *)(param_1 + 0x108) == '\0') {
        FUN_005047e0();
        *(undefined1 *)(param_1 + 0x108) = 1;
      }
      FUN_00504840();
      cVar3 = (**(code **)(**(int **)(param_1 + 0x100) + 4))();
    }
    else {
      piVar2 = *(int **)(param_1 + 0x18);
      if (piVar2 != (int *)0x0) {
        piVar2[1] = piVar2[1] + 1;
      }
      cVar3 = (**(code **)(*piVar2 + 4))();
      if ((piVar2 != (int *)0x0) && (iVar1 = piVar2[1], piVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
        piVar2[1] = -1;
        (**(code **)*piVar2)(1);
      }
    }
    if (cVar3 != '\0') {
      FUN_00417b90();
    }
  }
  return;
}


