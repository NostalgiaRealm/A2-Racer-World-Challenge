
/* ==== FUN_005cfd00 @ 005cfd00 ==== 
 * signature: undefined FUN_005cfd00(void)
 * body: 005cfd00-005cfd56
 */

void __fastcall FUN_005cfd00(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    for (piVar1 = *(int **)(*(int *)(param_1 + 0x1c) + uVar3); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[8]) {
      piVar2 = (int *)*piVar1;
      piVar1[3] = 0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x6c))(piVar2);
      }
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 0x400);
  for (piVar1 = *(int **)(param_1 + 0x20); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[8]) {
    piVar2 = (int *)*piVar1;
    piVar1[3] = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x6c))(piVar2);
    }
  }
  return;
}


