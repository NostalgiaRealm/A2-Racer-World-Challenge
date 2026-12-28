
/* ==== FUN_0057b610 @ 0057b610 ==== 
 * signature: undefined FUN_0057b610(void)
 * body: 0057b610-0057b74e
 */

void __thiscall FUN_0057b610(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = (int *)(param_1 + 0xf4);
  piVar3 = piVar1;
  do {
    do {
      while( true ) {
        if (piVar3 == (int *)0x0) {
          return;
        }
        if (*piVar3 == param_2) break;
        piVar3 = (int *)piVar3[1];
      }
      if (piVar3 == (int *)0x0) {
        return;
      }
      if ((param_2 != 0) &&
         ((piVar3 = *(int **)(param_1 + 0xf8), piVar4 = piVar1, piVar2 = piVar1,
          piVar3 != (int *)0x0 || (*piVar1 != 0)))) {
        while (piVar7 = piVar4, piVar7 != (int *)0x0) {
          if (*piVar7 == param_2) {
            if (piVar7 == (int *)0x0) break;
            if (piVar7 == piVar1) {
              if (piVar3 == (int *)0x0) {
                *piVar1 = 0;
                break;
              }
              *(int *)(param_1 + 0xf8) = piVar3[1];
              *piVar1 = *piVar3;
              piVar7 = piVar3;
            }
            else {
              piVar2[1] = piVar7[1];
            }
            FUN_0047bb80(piVar7,8);
            break;
          }
          piVar2 = piVar7;
          piVar4 = (int *)piVar7[1];
        }
      }
      piVar2 = (int *)(param_2 + 0xfc);
      piVar3 = piVar2;
      while( true ) {
        if (piVar3 == (int *)0x0) {
          return;
        }
        if (*piVar3 == param_1) break;
        piVar3 = (int *)piVar3[1];
      }
      if (piVar3 == (int *)0x0) {
        return;
      }
      piVar3 = piVar1;
    } while ((param_1 == 0) ||
            ((piVar4 = *(int **)(param_2 + 0x100), piVar6 = piVar2, piVar7 = piVar2,
             piVar4 == (int *)0x0 && (*piVar2 == 0))));
    while (piVar5 = piVar6, piVar5 != (int *)0x0) {
      if (*piVar5 == param_1) {
        if (piVar5 != (int *)0x0) {
          if (piVar5 == piVar2) {
            if (piVar4 == (int *)0x0) {
              *piVar2 = 0;
            }
            else {
              *(int *)(param_2 + 0x100) = piVar4[1];
              *piVar2 = *piVar4;
              FUN_0047bb80(piVar4,8);
            }
          }
          else {
            piVar7[1] = piVar5[1];
            FUN_0047bb80(piVar5,8);
          }
        }
        break;
      }
      piVar7 = piVar5;
      piVar6 = (int *)piVar5[1];
    }
  } while( true );
}


