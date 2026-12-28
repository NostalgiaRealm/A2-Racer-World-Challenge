
/* ==== FUN_0057b2b0 @ 0057b2b0 ==== 
 * signature: undefined FUN_0057b2b0(void)
 * body: 0057b2b0-0057b47e
 */

undefined4 * __thiscall FUN_0057b2b0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  *param_1 = &PTR_FUN_0061e4fc;
  piVar1 = param_1 + 0x3d;
LAB_0057b2c2:
  do {
    if ((param_1[0x3e] == 0) && (*piVar1 == 0)) {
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
      *param_1 = &PTR_FUN_0061e38c;
      FUN_00423dd0(param_1[2]);
      FUN_004e1fd0(0);
      FUN_005bb910(0);
      FUN_004fbcc0();
      FUN_005bad30();
      FUN_0058ef10();
      if ((param_2 & 1) != 0) {
        FUN_00423dd0(param_1);
      }
      return param_1;
    }
    iVar2 = *piVar1;
    if ((iVar2 != 0) &&
       ((piVar3 = (int *)param_1[0x3e], piVar4 = piVar1, piVar6 = piVar1, piVar3 != (int *)0x0 ||
        (iVar2 != 0)))) {
      while (piVar7 = piVar4, piVar7 != (int *)0x0) {
        if (*piVar7 == iVar2) {
          if (piVar7 == (int *)0x0) break;
          if (piVar7 == piVar1) {
            if (piVar3 == (int *)0x0) {
              *piVar1 = 0;
              break;
            }
            param_1[0x3e] = piVar3[1];
            *piVar1 = *piVar3;
            piVar7 = piVar3;
          }
          else {
            piVar6[1] = piVar7[1];
          }
          FUN_0047bb80(piVar7,8);
          break;
        }
        piVar6 = piVar7;
        piVar4 = (int *)piVar7[1];
      }
    }
    piVar3 = (int *)(iVar2 + 0xfc);
    piVar6 = piVar3;
    if (piVar3 == (int *)0x0) goto LAB_0057b3d6;
    do {
      if ((undefined4 *)*piVar6 == param_1) {
        if (piVar6 == (int *)0x0) goto LAB_0057b3d6;
        if ((param_1 == (undefined4 *)0x0) ||
           (((piVar6 = *(int **)(iVar2 + 0x100), piVar6 == (int *)0x0 && (*piVar3 == 0)) ||
            (piVar4 = piVar3, piVar7 = piVar3, piVar3 == (int *)0x0)))) goto LAB_0057b3ba;
        goto LAB_0057b377;
      }
      piVar6 = (int *)piVar6[1];
    } while (piVar6 != (int *)0x0);
    FUN_0057b480(iVar2,param_1,0);
  } while( true );
  while (piVar4 = (int *)piVar8[1], piVar7 = piVar8, (int *)piVar8[1] != (int *)0x0) {
LAB_0057b377:
    piVar8 = piVar4;
    if ((undefined4 *)*piVar8 == param_1) {
      if (piVar8 == (int *)0x0) break;
      if (piVar8 == piVar3) {
        if (piVar6 == (int *)0x0) {
          *piVar3 = 0;
          break;
        }
        *(int *)(iVar2 + 0x100) = piVar6[1];
        *piVar3 = *piVar6;
        piVar8 = piVar6;
      }
      else {
        piVar7[1] = piVar8[1];
      }
      FUN_0047bb80(piVar8,8);
      break;
    }
  }
LAB_0057b3ba:
  cVar5 = FUN_005badd0(iVar2);
  if (cVar5 != '\0') {
    FUN_005bb670(iVar2);
    FUN_00585820(param_1);
  }
LAB_0057b3d6:
  FUN_0057b480(iVar2,param_1,0);
  goto LAB_0057b2c2;
}


