
/* ==== FUN_00585960 @ 00585960 ==== 
 * signature: undefined FUN_00585960(void)
 * body: 00585960-00585b09
 */

undefined4 __fastcall FUN_00585960(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  uVar3 = 0;
  piVar1 = (int *)(param_1 + 0xfc);
LAB_0058596e:
  do {
    if ((*(int *)(param_1 + 0x100) == 0) && (*piVar1 == 0)) {
      return uVar3;
    }
    iVar2 = *piVar1;
    if ((iVar2 != 0) &&
       ((piVar5 = *(int **)(param_1 + 0x100), piVar6 = piVar1, piVar4 = piVar1, piVar5 != (int *)0x0
        || (iVar2 != 0)))) {
      while (piVar7 = piVar6, piVar7 != (int *)0x0) {
        if (*piVar7 == iVar2) {
          if (piVar7 == (int *)0x0) break;
          if (piVar7 == piVar1) {
            if (piVar5 == (int *)0x0) {
              *piVar1 = 0;
              break;
            }
            *(int *)(param_1 + 0x100) = piVar5[1];
            *piVar1 = *piVar5;
            piVar7 = piVar5;
          }
          else {
            piVar4[1] = piVar7[1];
          }
          FUN_0047bb80(piVar7,8);
          break;
        }
        piVar4 = piVar7;
        piVar6 = (int *)piVar7[1];
      }
    }
    piVar5 = (int *)(iVar2 + 0xf4);
    piVar4 = piVar5;
    if (piVar5 == (int *)0x0) goto LAB_00585afe;
    do {
      if (*piVar4 == param_1) {
        if (piVar4 == (int *)0x0) goto LAB_00585afe;
        if ((param_1 == 0) ||
           (((piVar4 = *(int **)(iVar2 + 0xf8), piVar4 == (int *)0x0 && (*piVar5 == 0)) ||
            (piVar6 = piVar5, piVar7 = piVar5, piVar5 == (int *)0x0)))) goto LAB_00585a61;
        goto LAB_00585a1e;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    uVar3 = 1;
  } while( true );
  while (piVar6 = (int *)piVar8[1], piVar7 = piVar8, (int *)piVar8[1] != (int *)0x0) {
LAB_00585a1e:
    piVar8 = piVar6;
    if (*piVar8 == param_1) {
      if (piVar8 == (int *)0x0) break;
      if (piVar8 == piVar5) {
        if (piVar4 == (int *)0x0) {
          *piVar5 = 0;
          break;
        }
        *(int *)(iVar2 + 0xf8) = piVar4[1];
        *piVar5 = *piVar4;
        piVar8 = piVar4;
      }
      else {
        piVar7[1] = piVar8[1];
      }
      FUN_0047bb80(piVar8,8);
      break;
    }
  }
LAB_00585a61:
  piVar5 = piVar1;
  if (piVar1 != (int *)0x0) {
    do {
      if (*piVar5 == iVar2) {
        if (piVar5 == (int *)0x0) goto LAB_00585afe;
        if (((iVar2 == 0) ||
            ((piVar5 = *(int **)(param_1 + 0x100), piVar5 == (int *)0x0 && (*piVar1 == 0)))) ||
           (piVar4 = piVar1, piVar6 = piVar1, piVar1 == (int *)0x0)) goto LAB_00585af6;
        goto LAB_00585a99;
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != (int *)0x0);
    uVar3 = 1;
    goto LAB_0058596e;
  }
LAB_00585afe:
  uVar3 = 1;
  goto LAB_0058596e;
LAB_00585a99:
  piVar7 = piVar4;
  if (*piVar7 != iVar2) {
    piVar4 = (int *)piVar7[1];
    piVar6 = piVar7;
    if ((int *)piVar7[1] == (int *)0x0) goto code_r0x00585aa6;
    goto LAB_00585a99;
  }
  if (piVar7 == (int *)0x0) goto LAB_00585af6;
  if (piVar7 == piVar1) {
    if (piVar5 == (int *)0x0) {
      *piVar1 = 0;
      FUN_0057b610(param_1);
      uVar3 = 1;
      goto LAB_0058596e;
    }
    *(int *)(param_1 + 0x100) = piVar5[1];
    *piVar1 = *piVar5;
    piVar7 = piVar5;
  }
  else {
    piVar6[1] = piVar7[1];
  }
  FUN_0047bb80(piVar7,8);
LAB_00585af6:
  FUN_0057b610(param_1);
  goto LAB_00585afe;
code_r0x00585aa6:
  FUN_0057b610(param_1);
  uVar3 = 1;
  goto LAB_0058596e;
}


