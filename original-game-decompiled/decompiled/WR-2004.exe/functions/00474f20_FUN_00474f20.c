
/* ==== FUN_00474f20 @ 00474f20 ==== 
 * signature: undefined FUN_00474f20(void)
 * body: 00474f20-00474fc2
 */

void __fastcall FUN_00474f20(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  char cVar5;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x14);
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    piVar3 = *(int **)(param_1 + 0x10);
    if (puVar2 != (undefined4 *)piVar3[10]) {
      (**(code **)(*piVar3 + 0x10))();
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
        puVar2[1] = puVar2[1] + 1;
      }
      cVar5 = (**(code **)(*piVar3 + 0x14))(puVar2);
      if (cVar5 != '\0') {
        if (piVar3[10] != 0) {
          piVar1 = (int *)(piVar3[10] + 4);
          *piVar1 = *piVar1 + 1;
        }
        puVar4 = (undefined4 *)piVar3[9];
        if (puVar4 != (undefined4 *)0x0) {
          piVar1 = puVar4 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*puVar4)(1);
          }
        }
        piVar3[9] = piVar3[10];
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + 1;
        }
        if (piVar3[10] != 0) {
          FUN_00401960();
        }
        piVar3[10] = (int)puVar2;
      }
      FUN_0041b310();
      *(undefined1 *)((int)piVar3 + 0x11) = 1;
    }
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = puVar2 + 1;
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


