
/* ==== FUN_00474e10 @ 00474e10 ==== 
 * signature: undefined FUN_00474e10(void)
 * body: 00474e10-00474eb8
 */

void __fastcall FUN_00474e10(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  char cVar4;
  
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
      cVar4 = (**(code **)(*piVar3 + 0x14))(puVar2);
      if (cVar4 != '\0') {
        if (piVar3[10] != 0) {
          piVar1 = (int *)(piVar3[10] + 4);
          *piVar1 = *piVar1 + 1;
        }
        if (piVar3[9] != 0) {
          piVar1 = (int *)(piVar3[9] + 4);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_00401e00();
          }
        }
        piVar3[9] = piVar3[10];
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + 1;
        }
        if (piVar3[10] != 0) {
          FUN_00401e10();
        }
        piVar3[10] = (int)puVar2;
      }
      FUN_0049a1e0();
      *(undefined1 *)((int)piVar3 + 0x11) = 1;
    }
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = puVar2 + 1;
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


