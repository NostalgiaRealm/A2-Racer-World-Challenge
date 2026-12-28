
/* ==== FUN_00575b30 @ 00575b30 ==== 
 * signature: undefined FUN_00575b30(void)
 * body: 00575b30-00575cf3
 */

undefined4 * __thiscall FUN_00575b30(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  *param_1 = &PTR_FUN_006125dc;
  piVar1 = param_1 + 0x3d;
LAB_00575b42:
  do {
    if ((param_1[0x3e] == 0) && (*piVar1 == 0)) {
      *param_1 = &PTR_FUN_0061253c;
      FUN_00472b20();
      if ((int *)param_1[0x28] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x28] + 8))(1);
      }
      if ((int *)param_1[0x2c] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x2c] + 8))(1);
      }
      if (param_1[0x2f] != 0) {
        FUN_00401960();
      }
      *param_1 = &PTR_FUN_0061246c;
      thunk_FUN_00479b20(param_1[2]);
      FUN_004f72f0(0);
      FUN_005b0eb0(0);
      FUN_0048ba30();
      FUN_005b00b0();
      FUN_005883a0();
      if ((param_2 & 1) != 0) {
        thunk_FUN_00479b20(param_1);
      }
      return param_1;
    }
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)param_1[0x3e];
      piVar6 = piVar1;
      piVar8 = piVar1;
      piVar9 = piVar1;
      piVar7 = piVar2;
      if (piVar3 != (int *)0x0) goto LAB_00575b70;
      while (piVar6 = piVar9, piVar7 != (int *)0x0) {
LAB_00575b70:
        if ((int *)*piVar6 == piVar2) {
          if (piVar6 == piVar1) {
            if (piVar3 == (int *)0x0) {
              *piVar1 = 0;
              break;
            }
            param_1[0x3e] = piVar3[1];
            *piVar1 = *piVar3;
            piVar6 = piVar3;
          }
          else {
            piVar8[1] = piVar6[1];
          }
          FUN_00479a20(piVar6,8);
          break;
        }
        piVar9 = (int *)piVar6[1];
        piVar8 = piVar6;
        piVar7 = (int *)piVar6[1];
      }
    }
    piVar3 = piVar2 + 0x3f;
    piVar7 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_00575c4b;
    do {
      if ((undefined4 *)*piVar7 == param_1) {
        piVar7 = (int *)piVar2[0x40];
        piVar8 = piVar3;
        piVar9 = piVar3;
        if (piVar7 != (int *)0x0) goto LAB_00575bf0;
        piVar4 = piVar3;
        piVar6 = (int *)*piVar3;
        goto joined_r0x00575be5;
      }
      piVar7 = (int *)piVar7[1];
    } while (piVar7 != (int *)0x0);
    FUN_00575d00(piVar2,param_1,0);
  } while( true );
joined_r0x00575be5:
  piVar8 = piVar4;
  if (piVar6 == (int *)0x0) goto LAB_00575c2f;
LAB_00575bf0:
  if ((undefined4 *)*piVar8 == param_1) {
    if (piVar8 == piVar3) {
      if (piVar7 == (int *)0x0) {
        *piVar3 = 0;
        goto LAB_00575c2f;
      }
      piVar2[0x40] = piVar7[1];
      *piVar3 = *piVar7;
      piVar8 = piVar7;
    }
    else {
      piVar9[1] = piVar8[1];
    }
    FUN_00479a20(piVar8,8);
    goto LAB_00575c2f;
  }
  piVar4 = (int *)piVar8[1];
  piVar9 = piVar8;
  piVar6 = piVar4;
  goto joined_r0x00575be5;
LAB_00575c2f:
  cVar5 = FUN_005b08b0(piVar2);
  if (cVar5 != '\0') {
    FUN_005b0180(piVar2);
    FUN_0057fae0(param_1);
  }
LAB_00575c4b:
  FUN_00575d00(piVar2,param_1,0);
  goto LAB_00575b42;
}


