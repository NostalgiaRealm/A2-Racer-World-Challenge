
/* ==== FUN_0057a6c0 @ 0057a6c0 ==== 
 * signature: undefined FUN_0057a6c0(void)
 * body: 0057a6c0-0057a838
 */

undefined4 * __thiscall FUN_0057a6c0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  *param_1 = &PTR_FUN_0061e59c;
  piVar5 = DAT_00666bdc;
  while (piVar5 != (int *)0x0) {
    piVar4 = (int *)*piVar5;
    piVar5 = (int *)piVar5[1];
    if (piVar4 == (int *)0x0) break;
    (**(code **)(*piVar4 + 0xf0))(param_1);
  }
  *param_1 = &PTR_FUN_0061e4fc;
  piVar5 = param_1 + 0x3d;
LAB_0057a6f5:
  do {
    if ((param_1[0x3e] == 0) && (*piVar5 == 0)) {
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
    iVar1 = *piVar5;
    if ((iVar1 != 0) &&
       ((piVar4 = (int *)param_1[0x3e], piVar3 = piVar5, piVar2 = piVar5, piVar4 != (int *)0x0 ||
        (iVar1 != 0)))) {
      while (piVar6 = piVar3, piVar6 != (int *)0x0) {
        if (*piVar6 == iVar1) {
          if (piVar6 == (int *)0x0) break;
          if (piVar6 == piVar5) {
            if (piVar4 == (int *)0x0) {
              *piVar5 = 0;
              break;
            }
            param_1[0x3e] = piVar4[1];
            *piVar5 = *piVar4;
            piVar6 = piVar4;
          }
          else {
            piVar2[1] = piVar6[1];
          }
          FUN_0047bb80(piVar6,8);
          break;
        }
        piVar2 = piVar6;
        piVar3 = (int *)piVar6[1];
      }
    }
    piVar4 = (int *)(iVar1 + 0xfc);
    if (piVar4 == (int *)0x0) {
LAB_0057a7c9:
      FUN_0057b480(iVar1,param_1,0);
      goto LAB_0057a6f5;
    }
    do {
      if ((undefined4 *)*piVar4 == param_1) {
        if ((piVar4 == (int *)0x0) || (FUN_005bb670(param_1), piVar4 = piVar5, piVar5 == (int *)0x0)
           ) goto LAB_0057a7c9;
        goto LAB_0057a79a;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    FUN_0057b480(iVar1,param_1,0);
  } while( true );
  while (piVar4 = (int *)piVar4[1], piVar4 != (int *)0x0) {
LAB_0057a79a:
    if (*piVar4 == iVar1) {
      if (piVar4 != (int *)0x0) {
        FUN_005bb670(iVar1);
        FUN_00585820(param_1);
      }
      goto LAB_0057a7c9;
    }
  }
  FUN_0057b480(iVar1,param_1,0);
  goto LAB_0057a6f5;
}


