
/* ==== FUN_004c8290 @ 004c8290 ==== 
 * signature: undefined FUN_004c8290(void)
 * body: 004c8290-004c837e
 */

void __thiscall FUN_004c8290(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  
  piVar2 = (int *)(param_1 + 0xbc);
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
    piVar5 = piVar2;
    piVar6 = piVar2;
    if ((*(int *)(param_1 + 0xc0) != 0) || (iVar3 = *piVar2, FUN_0041b310(), iVar3 != 0)) {
      do {
        if ((undefined4 *)*piVar6 == param_2) {
          if (piVar6 == piVar2) {
            piVar6 = *(int **)(param_1 + 0xc0);
            if (piVar6 == (int *)0x0) {
              puVar4 = (undefined4 *)*piVar2;
              if (puVar4 != (undefined4 *)0x0) {
                piVar6 = puVar4 + 1;
                *piVar6 = *piVar6 + -1;
                if (*piVar6 == 0) {
                  (**(code **)*puVar4)(1);
                }
              }
              *piVar2 = 0;
              FUN_00401960();
              return;
            }
            *(int *)(param_1 + 0xc0) = piVar6[1];
            if (*piVar6 != 0) {
              piVar5 = (int *)(*piVar6 + 4);
              *piVar5 = *piVar5 + 1;
            }
            puVar4 = (undefined4 *)*piVar2;
            if (puVar4 != (undefined4 *)0x0) {
              piVar5 = puVar4 + 1;
              *piVar5 = *piVar5 + -1;
              if (*piVar5 == 0) {
                (**(code **)*puVar4)(1);
              }
            }
            *piVar2 = *piVar6;
          }
          else {
            piVar5[1] = piVar6[1];
          }
          FUN_0041b310();
          FUN_00479a20(piVar6,8);
          FUN_00401960();
          return;
        }
        piVar1 = piVar6 + 1;
        piVar5 = piVar6;
        piVar6 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
      FUN_00401960();
      return;
    }
    piVar2 = param_2 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


