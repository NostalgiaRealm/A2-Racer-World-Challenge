
/* ==== FUN_0057b750 @ 0057b750 ==== 
 * signature: undefined FUN_0057b750(void)
 * body: 0057b750-0057b8f9
 */

void __fastcall FUN_0057b750(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = (int *)(param_1 + 0xf4);
LAB_0057b75c:
  do {
    if ((*(int *)(param_1 + 0xf8) == 0) && (*piVar1 == 0)) {
      return;
    }
    iVar2 = *piVar1;
    if ((iVar2 != 0) &&
       ((piVar4 = *(int **)(param_1 + 0xf8), piVar5 = piVar1, piVar3 = piVar1, piVar4 != (int *)0x0
        || (iVar2 != 0)))) {
      while (piVar6 = piVar5, piVar6 != (int *)0x0) {
        if (*piVar6 == iVar2) {
          if (piVar6 == (int *)0x0) break;
          if (piVar6 == piVar1) {
            if (piVar4 == (int *)0x0) {
              *piVar1 = 0;
              break;
            }
            *(int *)(param_1 + 0xf8) = piVar4[1];
            *piVar1 = *piVar4;
            piVar6 = piVar4;
          }
          else {
            piVar3[1] = piVar6[1];
          }
          FUN_0047bb80(piVar6,8);
          break;
        }
        piVar3 = piVar6;
        piVar5 = (int *)piVar6[1];
      }
    }
    piVar4 = (int *)(iVar2 + 0xfc);
    piVar3 = piVar4;
    if (piVar4 == (int *)0x0) goto LAB_0057b8e4;
    do {
      if (*piVar3 == param_1) {
        if (piVar3 == (int *)0x0) goto LAB_0057b8e4;
        if ((param_1 == 0) ||
           (((piVar3 = *(int **)(iVar2 + 0x100), piVar3 == (int *)0x0 && (*piVar4 == 0)) ||
            (piVar5 = piVar4, piVar6 = piVar4, piVar4 == (int *)0x0)))) goto LAB_0057b858;
        goto LAB_0057b815;
      }
      piVar3 = (int *)piVar3[1];
    } while (piVar3 != (int *)0x0);
    FUN_0057b480(iVar2,param_1,0);
  } while( true );
  while (piVar5 = (int *)piVar7[1], piVar6 = piVar7, (int *)piVar7[1] != (int *)0x0) {
LAB_0057b815:
    piVar7 = piVar5;
    if (*piVar7 == param_1) {
      if (piVar7 == (int *)0x0) break;
      if (piVar7 == piVar4) {
        if (piVar3 == (int *)0x0) {
          *piVar4 = 0;
          break;
        }
        *(int *)(iVar2 + 0x100) = piVar3[1];
        *piVar4 = *piVar3;
        piVar7 = piVar3;
      }
      else {
        piVar6[1] = piVar7[1];
      }
      FUN_0047bb80(piVar7,8);
      break;
    }
  }
LAB_0057b858:
  piVar4 = piVar1;
  if (piVar1 != (int *)0x0) {
    do {
      if (*piVar4 == iVar2) {
        if (piVar4 == (int *)0x0) goto LAB_0057b8e4;
        if (((iVar2 == 0) ||
            ((piVar4 = *(int **)(param_1 + 0xf8), piVar4 == (int *)0x0 && (*piVar1 == 0)))) ||
           (piVar3 = piVar1, piVar5 = piVar1, piVar1 == (int *)0x0)) goto LAB_0057b8dc;
        goto LAB_0057b899;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    FUN_0057b480(iVar2,param_1,0);
    goto LAB_0057b75c;
  }
LAB_0057b8e4:
  FUN_0057b480(iVar2,param_1,0);
  goto LAB_0057b75c;
  while (piVar3 = (int *)piVar6[1], piVar5 = piVar6, (int *)piVar6[1] != (int *)0x0) {
LAB_0057b899:
    piVar6 = piVar3;
    if (*piVar6 == iVar2) {
      if (piVar6 == (int *)0x0) break;
      if (piVar6 == piVar1) {
        if (piVar4 == (int *)0x0) {
          *piVar1 = 0;
          break;
        }
        *(int *)(param_1 + 0xf8) = piVar4[1];
        *piVar1 = *piVar4;
        piVar6 = piVar4;
      }
      else {
        piVar5[1] = piVar6[1];
      }
      FUN_0047bb80(piVar6,8);
      break;
    }
  }
LAB_0057b8dc:
  FUN_00585820(param_1);
  goto LAB_0057b8e4;
}


