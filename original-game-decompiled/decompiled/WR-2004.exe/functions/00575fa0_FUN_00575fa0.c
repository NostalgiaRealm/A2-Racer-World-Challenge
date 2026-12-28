
/* ==== FUN_00575fa0 @ 00575fa0 ==== 
 * signature: undefined FUN_00575fa0(void)
 * body: 00575fa0-00576121
 */

void __fastcall FUN_00575fa0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar1 = (int *)(param_1 + 0xf4);
LAB_00575fb0:
  do {
    if ((*(int *)(param_1 + 0xf8) == 0) && (*piVar1 == 0)) {
      return;
    }
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      piVar7 = *(int **)(param_1 + 0xf8);
      piVar4 = piVar1;
      piVar6 = piVar1;
      piVar8 = piVar1;
      piVar5 = piVar2;
      if (piVar7 != (int *)0x0) goto LAB_00575fd7;
      while (piVar4 = piVar8, piVar5 != (int *)0x0) {
LAB_00575fd7:
        if ((int *)*piVar4 == piVar2) {
          if (piVar4 == piVar1) {
            if (piVar7 == (int *)0x0) {
              *piVar1 = 0;
              break;
            }
            *(int *)(param_1 + 0xf8) = piVar7[1];
            *piVar1 = *piVar7;
            piVar4 = piVar7;
          }
          else {
            piVar6[1] = piVar4[1];
          }
          FUN_00479a20(piVar4,8);
          break;
        }
        piVar8 = (int *)piVar4[1];
        piVar6 = piVar4;
        piVar5 = (int *)piVar4[1];
      }
    }
    piVar7 = piVar2 + 0x3f;
    piVar5 = piVar7;
    if (piVar7 == (int *)0x0) goto LAB_0057610c;
    do {
      if (*piVar5 == param_1) {
        piVar5 = (int *)piVar2[0x40];
        piVar6 = piVar7;
        piVar8 = piVar7;
        if (piVar5 != (int *)0x0) goto LAB_00576051;
        piVar3 = piVar7;
        piVar4 = (int *)*piVar7;
        goto joined_r0x0057604b;
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != (int *)0x0);
    FUN_00575d00(piVar2,param_1,0);
  } while( true );
joined_r0x0057604b:
  piVar6 = piVar3;
  if (piVar4 == (int *)0x0) goto LAB_00576090;
LAB_00576051:
  if (*piVar6 == param_1) {
    if (piVar6 == piVar7) {
      if (piVar5 == (int *)0x0) {
        *piVar7 = 0;
        goto LAB_00576090;
      }
      piVar2[0x40] = piVar5[1];
      *piVar7 = *piVar5;
      piVar6 = piVar5;
    }
    else {
      piVar8[1] = piVar6[1];
    }
    FUN_00479a20(piVar6,8);
    goto LAB_00576090;
  }
  piVar3 = (int *)piVar6[1];
  piVar8 = piVar6;
  piVar4 = piVar3;
  goto joined_r0x0057604b;
LAB_00576090:
  piVar7 = piVar1;
  if (piVar1 != (int *)0x0) {
    do {
      if ((int *)*piVar7 == piVar2) {
        if ((piVar2 == (int *)0x0) ||
           ((piVar7 = *(int **)(param_1 + 0xf8), piVar5 = piVar1, piVar8 = piVar1,
            piVar7 == (int *)0x0 && (*piVar1 == 0)))) goto LAB_00576104;
        goto LAB_005760c5;
      }
      piVar7 = (int *)piVar7[1];
    } while (piVar7 != (int *)0x0);
    FUN_00575d00(piVar2,param_1,0);
    goto LAB_00575fb0;
  }
LAB_0057610c:
  FUN_00575d00(piVar2,param_1,0);
  goto LAB_00575fb0;
  while (piVar5 = (int *)piVar6[1], piVar8 = piVar6, (int *)piVar6[1] != (int *)0x0) {
LAB_005760c5:
    piVar6 = piVar5;
    if ((int *)*piVar6 == piVar2) {
      if (piVar6 == piVar1) {
        if (piVar7 == (int *)0x0) {
          *piVar1 = 0;
          break;
        }
        *(int *)(param_1 + 0xf8) = piVar7[1];
        *piVar1 = *piVar7;
        piVar6 = piVar7;
      }
      else {
        piVar8[1] = piVar6[1];
      }
      FUN_00479a20(piVar6,8);
      break;
    }
  }
LAB_00576104:
  FUN_0057fae0(param_1);
  goto LAB_0057610c;
}


