
/* ==== FUN_0057fc10 @ 0057fc10 ==== 
 * signature: undefined FUN_0057fc10(void)
 * body: 0057fc10-0057fd93
 */

undefined4 __fastcall FUN_0057fc10(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  uVar4 = 0;
  piVar1 = (int *)(param_1 + 0xfc);
LAB_0057fc20:
  do {
    if ((*(int *)(param_1 + 0x100) == 0) && (*piVar1 == 0)) {
      return uVar4;
    }
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      piVar8 = *(int **)(param_1 + 0x100);
      piVar5 = piVar1;
      piVar7 = piVar1;
      piVar9 = piVar1;
      piVar6 = piVar2;
      if (piVar8 != (int *)0x0) goto LAB_0057fc47;
      while (piVar5 = piVar9, piVar6 != (int *)0x0) {
LAB_0057fc47:
        if ((int *)*piVar5 == piVar2) {
          if (piVar5 == piVar1) {
            if (piVar8 == (int *)0x0) {
              *piVar1 = 0;
              break;
            }
            *(int *)(param_1 + 0x100) = piVar8[1];
            *piVar1 = *piVar8;
            piVar5 = piVar8;
          }
          else {
            piVar7[1] = piVar5[1];
          }
          FUN_00479a20(piVar5,8);
          break;
        }
        piVar9 = (int *)piVar5[1];
        piVar7 = piVar5;
        piVar6 = (int *)piVar5[1];
      }
    }
    piVar8 = piVar2 + 0x3d;
    piVar6 = piVar8;
    if (piVar8 == (int *)0x0) goto LAB_0057fd88;
    do {
      if (*piVar6 == param_1) {
        piVar6 = (int *)piVar2[0x3e];
        piVar7 = piVar8;
        piVar9 = piVar8;
        if (piVar6 != (int *)0x0) goto LAB_0057fcb8;
        piVar3 = piVar8;
        piVar5 = (int *)*piVar8;
        goto joined_r0x0057fcb2;
      }
      piVar6 = (int *)piVar6[1];
    } while (piVar6 != (int *)0x0);
    uVar4 = 1;
  } while( true );
joined_r0x0057fcb2:
  piVar7 = piVar3;
  if (piVar5 == (int *)0x0) goto LAB_0057fcf7;
LAB_0057fcb8:
  if (*piVar7 == param_1) {
    if (piVar7 == piVar8) {
      if (piVar6 == (int *)0x0) {
        *piVar8 = 0;
        goto LAB_0057fcf7;
      }
      piVar2[0x3e] = piVar6[1];
      *piVar8 = *piVar6;
      piVar7 = piVar6;
    }
    else {
      piVar9[1] = piVar7[1];
    }
    FUN_00479a20(piVar7,8);
    goto LAB_0057fcf7;
  }
  piVar3 = (int *)piVar7[1];
  piVar9 = piVar7;
  piVar5 = piVar3;
  goto joined_r0x0057fcb2;
LAB_0057fcf7:
  piVar8 = piVar1;
  if (piVar1 == (int *)0x0) {
LAB_0057fd88:
    uVar4 = 1;
  }
  else {
    do {
      if ((int *)*piVar8 == piVar2) {
        if ((piVar2 == (int *)0x0) ||
           ((piVar8 = *(int **)(param_1 + 0x100), piVar6 = piVar1, piVar9 = piVar1,
            piVar8 == (int *)0x0 && (*piVar1 == 0)))) goto LAB_0057fd80;
        goto LAB_0057fd27;
      }
      piVar8 = (int *)piVar8[1];
    } while (piVar8 != (int *)0x0);
    uVar4 = 1;
  }
  goto LAB_0057fc20;
  while (piVar6 = (int *)piVar7[1], piVar9 = piVar7, (int *)piVar7[1] != (int *)0x0) {
LAB_0057fd27:
    piVar7 = piVar6;
    if ((int *)*piVar7 == piVar2) {
      if (piVar7 == piVar1) {
        if (piVar8 == (int *)0x0) {
          *piVar1 = 0;
          FUN_00575e80(param_1);
          uVar4 = 1;
          goto LAB_0057fc20;
        }
        *(int *)(param_1 + 0x100) = piVar8[1];
        *piVar1 = *piVar8;
        piVar7 = piVar8;
      }
      else {
        piVar9[1] = piVar7[1];
      }
      FUN_00479a20(piVar7,8);
LAB_0057fd80:
      FUN_00575e80(param_1);
      goto LAB_0057fd88;
    }
  }
  FUN_00575e80(param_1);
  uVar4 = 1;
  goto LAB_0057fc20;
}


