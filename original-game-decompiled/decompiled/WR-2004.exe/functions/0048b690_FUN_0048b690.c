
/* ==== FUN_0048b690 @ 0048b690 ==== 
 * signature: undefined FUN_0048b690(void)
 * body: 0048b690-0048b76e
 */

void __thiscall FUN_0048b690(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar5 = (int *)param_1[1];
    piVar3 = param_1;
    piVar4 = param_1;
    if ((piVar5 == (int *)0x0) && (*param_1 == 0)) {
      piVar5 = param_2 + 1;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        (**(code **)*param_2)(1);
      }
    }
    else {
      do {
        if ((undefined4 *)*piVar4 == param_2) {
          if (piVar4 == param_1) {
            if (piVar5 == (int *)0x0) {
              puVar2 = (undefined4 *)*param_1;
              if (puVar2 != (undefined4 *)0x0) {
                piVar5 = puVar2 + 1;
                *piVar5 = *piVar5 + -1;
                if (*piVar5 == 0) {
                  (**(code **)*puVar2)(1);
                }
              }
              *param_1 = 0;
              break;
            }
            param_1[1] = piVar5[1];
            if (*piVar5 != 0) {
              piVar3 = (int *)(*piVar5 + 4);
              *piVar3 = *piVar3 + 1;
            }
            puVar2 = (undefined4 *)*param_1;
            if (puVar2 != (undefined4 *)0x0) {
              piVar3 = puVar2 + 1;
              *piVar3 = *piVar3 + -1;
              if (*piVar3 == 0) {
                (**(code **)*puVar2)(1);
              }
            }
            *param_1 = *piVar5;
            if (*piVar5 != 0) {
              FUN_00401960();
            }
          }
          else {
            piVar3[1] = piVar4[1];
            puVar2 = (undefined4 *)*piVar4;
            piVar5 = piVar4;
            if (puVar2 != (undefined4 *)0x0) {
              piVar3 = puVar2 + 1;
              *piVar3 = *piVar3 + -1;
              if (*piVar3 == 0) {
                (**(code **)*puVar2)(1);
              }
            }
          }
          FUN_00479a20(piVar5,8);
          break;
        }
        piVar1 = piVar4 + 1;
        piVar3 = piVar4;
        piVar4 = (int *)*piVar1;
      } while ((int *)*piVar1 != (int *)0x0);
      piVar5 = param_2 + 1;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        (**(code **)*param_2)(1);
        return;
      }
    }
  }
  return;
}


