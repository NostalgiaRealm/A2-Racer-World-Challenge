
/* ==== FUN_0048d820 @ 0048d820 ==== 
 * signature: undefined FUN_0048d820(void)
 * body: 0048d820-0048d91c
 */

void __thiscall FUN_0048d820(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != (undefined4 *)0x0) {
    piVar5 = (int *)param_1[1];
    piVar4 = param_1;
    piVar1 = param_1;
    if ((piVar5 == (int *)0x0) && (*param_1 == 0)) {
      piVar5 = param_2 + 1;
      *piVar5 = *piVar5 + -1;
      if (*piVar5 == 0) {
        (**(code **)*param_2)(1);
      }
    }
    else {
      while (piVar3 = piVar4, piVar3 != (int *)0x0) {
        if ((undefined4 *)*piVar3 == param_2) {
          if (piVar3 == (int *)0x0) break;
          if (piVar3 == param_1) {
            if (piVar5 == (int *)0x0) {
              puVar2 = (undefined4 *)*param_1;
              if (puVar2 != (undefined4 *)0x0) {
                piVar5 = puVar2 + 1;
                *piVar5 = *piVar5 + -1;
                if ((*piVar5 == 0) && (puVar2 != (undefined4 *)0x0)) {
                  (**(code **)*puVar2)(1);
                }
              }
              *param_1 = 0;
              break;
            }
            param_1[1] = piVar5[1];
            if (*piVar5 != 0) {
              piVar1 = (int *)(*piVar5 + 4);
              *piVar1 = *piVar1 + 1;
            }
            puVar2 = (undefined4 *)*param_1;
            if (puVar2 != (undefined4 *)0x0) {
              piVar1 = puVar2 + 1;
              *piVar1 = *piVar1 + -1;
              if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
                (**(code **)*puVar2)(1);
              }
            }
            *param_1 = *piVar5;
            if (piVar5 == (int *)0x0) break;
            if (*piVar5 != 0) {
              FUN_004019a0();
            }
          }
          else {
            piVar1[1] = piVar3[1];
            puVar2 = (undefined4 *)*piVar3;
            piVar5 = piVar3;
            if (puVar2 != (undefined4 *)0x0) {
              piVar1 = puVar2 + 1;
              *piVar1 = *piVar1 + -1;
              if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
                (**(code **)*puVar2)(1);
              }
            }
          }
          FUN_0047bb80(piVar5,8);
          break;
        }
        piVar1 = piVar3;
        piVar4 = (int *)piVar3[1];
      }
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


