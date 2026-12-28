
/* ==== FUN_00448920 @ 00448920 ==== 
 * signature: undefined FUN_00448920(void)
 * body: 00448920-004489a2
 */

void __fastcall FUN_00448920(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(param_1 + 0x20);
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    while (piVar4 = piVar3, piVar1 = (int *)*piVar4, piVar1 != (int *)0x0) {
      piVar3 = piVar1;
      if (piVar1[0x19] < piVar4[0x19]) {
        if (*(int **)(param_1 + 0x20) == piVar4) {
          *(int **)(param_1 + 0x20) = piVar1;
        }
        if ((int *)piVar4[1] != (int *)0x0) {
          *(int *)piVar4[1] = (int)piVar1;
        }
        if (*piVar1 != 0) {
          *(int **)(*piVar1 + 4) = piVar4;
        }
        *piVar4 = *piVar1;
        piVar1[1] = piVar4[1];
        piVar4[1] = (int)piVar1;
        *piVar1 = (int)piVar4;
        while ((puVar2 = (undefined4 *)piVar1[1], piVar3 = piVar4, puVar2 != (undefined4 *)0x0 &&
               (piVar1[0x19] < (int)puVar2[0x19]))) {
          if (*(undefined4 **)(param_1 + 0x20) == puVar2) {
            *(int **)(param_1 + 0x20) = piVar1;
          }
          if ((int *)puVar2[1] != (int *)0x0) {
            *(int *)puVar2[1] = (int)piVar1;
          }
          if (*piVar1 != 0) {
            *(undefined4 **)(*piVar1 + 4) = puVar2;
          }
          *puVar2 = *piVar1;
          piVar1[1] = puVar2[1];
          puVar2[1] = piVar1;
          *piVar1 = (int)puVar2;
        }
      }
    }
  }
  return;
}


