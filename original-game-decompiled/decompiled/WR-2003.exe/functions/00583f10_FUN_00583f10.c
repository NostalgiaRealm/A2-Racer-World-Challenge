
/* ==== FUN_00583f10 @ 00583f10 ==== 
 * signature: undefined FUN_00583f10(void)
 * body: 00583f10-005840b2
 */

void __fastcall FUN_00583f10(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0061e824;
  local_4 = param_1;
  do {
    do {
      if ((param_1[0x40] == 0) && (param_1[0x3f] == 0)) {
        uVar7 = 0;
        if (param_1[0x3c] != 0) {
          do {
            FUN_00584220(&local_4,uVar7);
            if (((local_4 != (undefined4 *)0x0) &&
                (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
               (local_4 != (undefined4 *)0x0)) {
              (**(code **)*local_4)(1);
            }
            uVar7 = uVar7 + 1;
          } while (uVar7 < (uint)param_1[0x3c]);
        }
        puVar5 = (undefined4 *)param_1[0x3b];
        piVar4 = (int *)param_1[0x3a];
        param_1[0x39] = &PTR_FUN_00615c5c;
        local_4 = puVar5;
        if (piVar4 != (int *)0x0) {
          puVar6 = puVar5;
          piVar8 = piVar4;
          if (0 < (int)puVar5) {
            do {
              puVar3 = (undefined4 *)*piVar8;
              if (puVar3 != (undefined4 *)0x0) {
                piVar1 = puVar3 + 1;
                *piVar1 = *piVar1 + -1;
                if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
                  (**(code **)*puVar3)(1);
                  puVar5 = local_4;
                }
              }
              puVar6 = (undefined4 *)((int)puVar6 + -1);
              piVar8 = piVar8 + 1;
            } while (puVar6 != (undefined4 *)0x0);
          }
          FUN_0047bb80(piVar4,(int)puVar5 * 4);
        }
        *param_1 = &PTR_FUN_0061e45c;
        iVar2 = param_1[0x30];
        while (iVar2 != 0) {
          iVar2 = *(int *)(param_1[0x30] + 4);
          FUN_004e2410(param_1[0x30]);
          param_1[0x30] = iVar2;
        }
        FUN_004e1fd0(0);
        if ((int *)param_1[0x28] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x28] + 8))(1);
        }
        if ((int *)param_1[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2c] + 8))(1);
        }
        puVar5 = (undefined4 *)param_1[0x2f];
        if (puVar5 != (undefined4 *)0x0) {
          piVar4 = puVar5 + 1;
          *piVar4 = *piVar4 + -1;
          if ((*piVar4 == 0) && (puVar5 != (undefined4 *)0x0)) {
            (**(code **)*puVar5)(1);
          }
        }
        *param_1 = &PTR_FUN_0061e38c;
        FUN_00423dd0(param_1[2]);
        FUN_004e1fd0(0);
        FUN_005bb910(0);
        FUN_004fbcc0();
        FUN_005bad30();
        FUN_0058ef10();
        return;
      }
      iVar2 = param_1[0x3f];
      FUN_005bb670(iVar2);
      piVar4 = (int *)(iVar2 + 0xf4);
    } while (piVar4 == (int *)0x0);
    do {
      if ((undefined4 *)*piVar4 == param_1) {
        if (piVar4 != (int *)0x0) {
          FUN_005bb670(param_1);
          FUN_00585820(iVar2);
        }
        break;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
  } while( true );
}


