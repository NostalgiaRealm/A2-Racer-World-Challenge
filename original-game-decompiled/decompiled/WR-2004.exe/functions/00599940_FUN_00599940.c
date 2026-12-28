
/* ==== FUN_00599940 @ 00599940 ==== 
 * signature: undefined FUN_00599940(void)
 * body: 00599940-00599ab0
 */

undefined4 * __thiscall FUN_00599940(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  *param_1 = &PTR_FUN_006137ac;
  piVar9 = DAT_00658590;
  while (piVar9 != (int *)0x0) {
    piVar1 = (int *)*piVar9;
    piVar9 = (int *)piVar9[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0xf0))(param_1);
  }
  puVar2 = (undefined4 *)param_1[0x58];
  if (puVar2 != (undefined4 *)0x0) {
    piVar9 = puVar2 + 1;
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_006125dc;
  piVar9 = param_1 + 0x3d;
LAB_00599990:
  do {
    if ((param_1[0x3e] == 0) && (*piVar9 == 0)) {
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
      FUN_00588870();
      if ((param_2 & 1) != 0) {
        thunk_FUN_00479b20(param_1);
      }
      return param_1;
    }
    piVar1 = (int *)*piVar9;
    if (piVar1 != (int *)0x0) {
      piVar7 = (int *)param_1[0x3e];
      piVar6 = piVar9;
      piVar8 = piVar9;
      piVar4 = piVar9;
      piVar3 = piVar1;
      if (piVar7 != (int *)0x0) goto LAB_005999b7;
      while (piVar6 = piVar4, piVar3 != (int *)0x0) {
LAB_005999b7:
        if ((int *)*piVar6 == piVar1) {
          if (piVar6 == piVar9) {
            if (piVar7 == (int *)0x0) {
              *piVar9 = 0;
              break;
            }
            param_1[0x3e] = piVar7[1];
            *piVar9 = *piVar7;
            piVar6 = piVar7;
          }
          else {
            piVar8[1] = piVar6[1];
          }
          FUN_00479a20(piVar6,8);
          break;
        }
        piVar4 = (int *)piVar6[1];
        piVar8 = piVar6;
        piVar3 = (int *)piVar6[1];
      }
    }
    piVar7 = piVar1 + 0x3f;
    if (piVar7 == (int *)0x0) {
LAB_00599a3f:
      FUN_00575d00(piVar1,param_1,0);
      goto LAB_00599990;
    }
    do {
      if ((undefined4 *)*piVar7 == param_1) {
        FUN_005b0180(param_1);
        cVar5 = FUN_005b08b0(piVar1);
        if (cVar5 != '\0') {
          FUN_005b0180(piVar1);
          FUN_0057fae0(param_1);
        }
        goto LAB_00599a3f;
      }
      piVar7 = (int *)piVar7[1];
    } while (piVar7 != (int *)0x0);
    FUN_00575d00(piVar1,param_1,0);
  } while( true );
}


