
/* ==== FUN_005a09c0 @ 005a09c0 ==== 
 * signature: undefined FUN_005a09c0(void)
 * body: 005a09c0-005a0b38
 */

undefined4 * __thiscall FUN_005a09c0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  *param_1 = &PTR_FUN_0061f6a8;
  piVar7 = DAT_00666bdc;
  while (piVar7 != (int *)0x0) {
    piVar6 = (int *)*piVar7;
    piVar7 = (int *)piVar7[1];
    if (piVar6 == (int *)0x0) break;
    (**(code **)(*piVar6 + 0xf0))(param_1);
  }
  puVar1 = (undefined4 *)param_1[0x58];
  if (puVar1 != (undefined4 *)0x0) {
    piVar7 = puVar1 + 1;
    *piVar7 = *piVar7 + -1;
    if ((*piVar7 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *param_1 = &PTR_FUN_0061e4fc;
  piVar7 = param_1 + 0x3d;
LAB_005a0a0e:
  do {
    if ((param_1[0x3e] == 0) && (*piVar7 == 0)) {
      *param_1 = &PTR_FUN_0061e45c;
      FUN_00474b20();
      if ((int *)param_1[0x28] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x28] + 8))(1);
      }
      if ((int *)param_1[0x2c] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x2c] + 8))(1);
      }
      if (param_1[0x2f] != 0) {
        FUN_004019a0();
      }
      FUN_0058f4b0();
      if ((param_2 & 1) != 0) {
        FUN_00423dd0(param_1);
      }
      return param_1;
    }
    iVar2 = *piVar7;
    if ((iVar2 != 0) &&
       ((piVar6 = (int *)param_1[0x3e], piVar4 = piVar7, piVar3 = piVar7, piVar6 != (int *)0x0 ||
        (iVar2 != 0)))) {
      while (piVar8 = piVar4, piVar8 != (int *)0x0) {
        if (*piVar8 == iVar2) {
          if (piVar8 == (int *)0x0) break;
          if (piVar8 == piVar7) {
            if (piVar6 == (int *)0x0) {
              *piVar7 = 0;
              break;
            }
            param_1[0x3e] = piVar6[1];
            *piVar7 = *piVar6;
            piVar8 = piVar6;
          }
          else {
            piVar3[1] = piVar8[1];
          }
          FUN_0047bb80(piVar8,8);
          break;
        }
        piVar3 = piVar8;
        piVar4 = (int *)piVar8[1];
      }
    }
    piVar6 = (int *)(iVar2 + 0xfc);
    if (piVar6 == (int *)0x0) {
LAB_005a0ac9:
      FUN_0057b480(iVar2,param_1,0);
      goto LAB_005a0a0e;
    }
    do {
      if ((undefined4 *)*piVar6 == param_1) {
        if (piVar6 != (int *)0x0) {
          FUN_005bb670(param_1);
          cVar5 = FUN_005badd0(iVar2);
          if (cVar5 != '\0') {
            FUN_005bb670(iVar2);
            FUN_00585820(param_1);
          }
        }
        goto LAB_005a0ac9;
      }
      piVar6 = (int *)piVar6[1];
    } while (piVar6 != (int *)0x0);
    FUN_0057b480(iVar2,param_1,0);
  } while( true );
}


