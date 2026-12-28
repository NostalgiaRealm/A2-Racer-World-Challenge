
/* ==== FUN_00575e80 @ 00575e80 ==== 
 * signature: undefined FUN_00575e80(void)
 * body: 00575e80-00575f94
 */

void __thiscall FUN_00575e80(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = (int *)(param_1 + 0xf4);
  piVar4 = piVar1;
  do {
    do {
      while( true ) {
        if (piVar4 == (int *)0x0) {
          return;
        }
        if (*piVar4 == param_2) break;
        piVar4 = (int *)piVar4[1];
      }
      if (param_2 != 0) {
        piVar4 = *(int **)(param_1 + 0xf8);
        piVar3 = piVar1;
        piVar6 = piVar1;
        if (piVar4 != (int *)0x0) goto LAB_00575ec0;
        piVar5 = piVar1;
        piVar7 = (int *)*piVar1;
        while (piVar3 = piVar5, piVar7 != (int *)0x0) {
LAB_00575ec0:
          if (*piVar3 == param_2) {
            if (piVar3 == piVar1) {
              if (piVar4 == (int *)0x0) {
                *piVar1 = 0;
                break;
              }
              *(int *)(param_1 + 0xf8) = piVar4[1];
              *piVar1 = *piVar4;
              piVar3 = piVar4;
            }
            else {
              piVar6[1] = piVar3[1];
            }
            FUN_00479a20(piVar3,8);
            break;
          }
          piVar5 = (int *)piVar3[1];
          piVar6 = piVar3;
          piVar7 = piVar5;
        }
      }
      piVar6 = (int *)(param_2 + 0xfc);
      piVar4 = piVar6;
      if (piVar6 == (int *)0x0) {
        return;
      }
      while (*piVar4 != param_1) {
        piVar3 = piVar4 + 1;
        piVar4 = (int *)*piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          return;
        }
      }
      piVar4 = piVar1;
    } while (param_1 == 0);
    piVar3 = *(int **)(param_2 + 0x100);
    piVar5 = piVar6;
    piVar7 = piVar6;
    if (piVar3 != (int *)0x0) goto LAB_00575f40;
    piVar4 = piVar6;
    piVar2 = (int *)*piVar6;
    while (piVar5 = piVar4, piVar4 = piVar1, piVar2 != (int *)0x0) {
LAB_00575f40:
      if (*piVar5 == param_1) {
        if (piVar5 == piVar6) {
          if (piVar3 == (int *)0x0) {
            *piVar6 = 0;
            piVar4 = piVar1;
          }
          else {
            *(int *)(param_2 + 0x100) = piVar3[1];
            *piVar6 = *piVar3;
            FUN_00479a20(piVar3,8);
            piVar4 = piVar1;
          }
        }
        else {
          piVar7[1] = piVar5[1];
          FUN_00479a20(piVar5,8);
          piVar4 = piVar1;
        }
        break;
      }
      piVar4 = (int *)piVar5[1];
      piVar7 = piVar5;
      piVar2 = piVar4;
    }
  } while( true );
}


