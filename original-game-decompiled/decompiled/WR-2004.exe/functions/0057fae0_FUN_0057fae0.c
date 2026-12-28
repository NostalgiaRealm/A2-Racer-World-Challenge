
/* ==== FUN_0057fae0 @ 0057fae0 ==== 
 * signature: undefined FUN_0057fae0(void)
 * body: 0057fae0-0057fc01
 */

undefined4 __thiscall FUN_0057fae0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar1 = (int *)(param_1 + 0xfc);
  piVar4 = piVar1;
  while( true ) {
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    if (*piVar4 == param_2) break;
    piVar4 = (int *)piVar4[1];
  }
  if (param_2 != 0) {
    piVar4 = *(int **)(param_1 + 0x100);
    piVar3 = piVar1;
    piVar5 = piVar1;
    if (piVar4 != (int *)0x0) goto LAB_0057fb20;
    piVar2 = piVar1;
    piVar6 = (int *)*piVar1;
    while (piVar3 = piVar2, piVar6 != (int *)0x0) {
LAB_0057fb20:
      if (*piVar3 == param_2) {
        if (piVar3 == piVar1) {
          if (piVar4 == (int *)0x0) {
            *piVar1 = 0;
            break;
          }
          *(int *)(param_1 + 0x100) = piVar4[1];
          *piVar1 = *piVar4;
          piVar3 = piVar4;
        }
        else {
          piVar5[1] = piVar3[1];
        }
        FUN_00479a20(piVar3,8);
        break;
      }
      piVar2 = (int *)piVar3[1];
      piVar5 = piVar3;
      piVar6 = piVar2;
    }
  }
  piVar1 = (int *)(param_2 + 0xf4);
  piVar4 = piVar1;
  if (piVar1 != (int *)0x0) {
    while (*piVar4 != param_1) {
      piVar4 = (int *)piVar4[1];
      if (piVar4 == (int *)0x0) {
        return 1;
      }
    }
    if ((param_1 != 0) &&
       ((piVar4 = *(int **)(param_2 + 0xf8), piVar5 = piVar1, piVar3 = piVar1, piVar4 != (int *)0x0
        || (*piVar1 != 0)))) {
      while (piVar6 = piVar5, *piVar6 != param_1) {
        piVar5 = (int *)piVar6[1];
        piVar3 = piVar6;
        if ((int *)piVar6[1] == (int *)0x0) {
          FUN_0057fae0(param_2);
          return 1;
        }
      }
      if (piVar6 == piVar1) {
        if (piVar4 == (int *)0x0) {
          *piVar1 = 0;
          FUN_0057fae0(param_2);
          return 1;
        }
        *(int *)(param_2 + 0xf8) = piVar4[1];
        *piVar1 = *piVar4;
        piVar6 = piVar4;
      }
      else {
        piVar3[1] = piVar6[1];
      }
      FUN_00479a20(piVar6,8);
    }
    FUN_0057fae0(param_2);
  }
  return 1;
}


