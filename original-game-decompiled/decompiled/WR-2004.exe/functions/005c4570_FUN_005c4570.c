
/* ==== FUN_005c4570 @ 005c4570 ==== 
 * signature: undefined FUN_005c4570(void)
 * body: 005c4570-005c45d2
 */

void __fastcall FUN_005c4570(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  do {
    for (piVar1 = *(int **)(uVar3 + *(int *)(param_1 + 0x1c)); piVar1 != (int *)0x0;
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


