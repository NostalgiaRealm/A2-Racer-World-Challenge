
/* ==== FUN_00585820 @ 00585820 ==== 
 * signature: undefined FUN_00585820(void)
 * body: 00585820-0058582e;00585830-0058595a
 */

undefined4 __thiscall FUN_00585820(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)(param_1 + 0xfc);
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (*piVar3 != param_2) {
      piVar2 = piVar3 + 1;
      piVar3 = (int *)*piVar2;
      if ((int *)*piVar2 == (int *)0x0) {
        return 0;
      }
    }
    if (piVar3 != (int *)0x0) {
      if ((param_2 != 0) &&
         ((piVar3 = *(int **)(param_1 + 0x100), piVar4 = piVar1, piVar2 = piVar1,
          piVar3 != (int *)0x0 || (*piVar1 != 0)))) {
        while (piVar5 = piVar4, piVar5 != (int *)0x0) {
          if (*piVar5 == param_2) {
            if (piVar5 == (int *)0x0) break;
            if (piVar5 == piVar1) {
              if (piVar3 == (int *)0x0) {
                *piVar1 = 0;
                break;
              }
              *(int *)(param_1 + 0x100) = piVar3[1];
              *piVar1 = *piVar3;
              piVar5 = piVar3;
            }
            else {
              piVar2[1] = piVar5[1];
            }
            FUN_0047bb80(piVar5,8);
            break;
          }
          piVar2 = piVar5;
          piVar4 = (int *)piVar5[1];
        }
      }
      piVar1 = (int *)(param_2 + 0xf4);
      piVar3 = piVar1;
      if (piVar1 != (int *)0x0) {
        while (*piVar3 != param_1) {
          piVar3 = (int *)piVar3[1];
          if (piVar3 == (int *)0x0) {
            return 1;
          }
        }
        if (piVar3 != (int *)0x0) {
          if ((param_1 != 0) &&
             (((piVar3 = *(int **)(param_2 + 0xf8), piVar3 != (int *)0x0 || (*piVar1 != 0)) &&
              (piVar2 = piVar1, piVar4 = piVar1, piVar1 != (int *)0x0)))) {
            while (piVar5 = piVar2, *piVar5 != param_1) {
              piVar2 = (int *)piVar5[1];
              piVar4 = piVar5;
              if ((int *)piVar5[1] == (int *)0x0) {
                FUN_00585820(param_2);
                return 1;
              }
            }
            if (piVar5 != (int *)0x0) {
              if (piVar5 == piVar1) {
                if (piVar3 == (int *)0x0) {
                  *piVar1 = 0;
                  FUN_00585820(param_2);
                  return 1;
                }
                *(int *)(param_2 + 0xf8) = piVar3[1];
                *piVar1 = *piVar3;
                piVar5 = piVar3;
              }
              else {
                piVar4[1] = piVar5[1];
              }
              FUN_0047bb80(piVar5,8);
            }
          }
          FUN_00585820(param_2);
        }
      }
      return 1;
    }
  }
  return 0;
}


