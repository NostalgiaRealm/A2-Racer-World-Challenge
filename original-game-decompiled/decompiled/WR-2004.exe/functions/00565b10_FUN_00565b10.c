
/* ==== FUN_00565b10 @ 00565b10 ==== 
 * signature: undefined FUN_00565b10(void)
 * body: 00565b10-00565c81
 */

undefined4 * __thiscall FUN_00565b10(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  *param_1 = &PTR_FUN_0061267c;
  piVar7 = DAT_00658590;
  while (piVar7 != (int *)0x0) {
    piVar1 = (int *)*piVar7;
    piVar7 = (int *)piVar7[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0xf0))(param_1);
  }
  *param_1 = &PTR_FUN_006125dc;
  piVar7 = param_1 + 0x3d;
LAB_00565b45:
  do {
    if ((param_1[0x3e] == 0) && (*piVar7 == 0)) {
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
    piVar1 = (int *)*piVar7;
    if (piVar1 != (int *)0x0) {
      piVar5 = (int *)param_1[0x3e];
      piVar4 = piVar7;
      piVar6 = piVar7;
      piVar3 = piVar7;
      piVar2 = piVar1;
      if (piVar5 != (int *)0x0) goto LAB_00565b70;
      while (piVar4 = piVar3, piVar2 != (int *)0x0) {
LAB_00565b70:
        if ((int *)*piVar4 == piVar1) {
          if (piVar4 == piVar7) {
            if (piVar5 == (int *)0x0) {
              *piVar7 = 0;
              break;
            }
            param_1[0x3e] = piVar5[1];
            *piVar7 = *piVar5;
            piVar4 = piVar5;
          }
          else {
            piVar6[1] = piVar4[1];
          }
          FUN_00479a20(piVar4,8);
          break;
        }
        piVar3 = (int *)piVar4[1];
        piVar6 = piVar4;
        piVar2 = (int *)piVar4[1];
      }
    }
    piVar5 = piVar1 + 0x3f;
    if (piVar5 == (int *)0x0) {
LAB_00565c12:
      FUN_00575d00(piVar1,param_1,0);
      goto LAB_00565b45;
    }
    do {
      if ((undefined4 *)*piVar5 == param_1) {
        FUN_005b0180(param_1);
        piVar5 = piVar7;
        if (piVar7 == (int *)0x0) goto LAB_00565c12;
        goto LAB_00565be7;
      }
      piVar5 = (int *)piVar5[1];
    } while (piVar5 != (int *)0x0);
    FUN_00575d00(piVar1,param_1,0);
  } while( true );
  while (piVar5 = (int *)piVar5[1], piVar5 != (int *)0x0) {
LAB_00565be7:
    if ((int *)*piVar5 == piVar1) {
      FUN_005b0180(piVar1);
      FUN_0057fae0(param_1);
      goto LAB_00565c12;
    }
  }
  FUN_00575d00(piVar1,param_1,0);
  goto LAB_00565b45;
}


