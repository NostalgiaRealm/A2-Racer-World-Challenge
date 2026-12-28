
/* ==== FUN_00599126 @ 00599126 ==== 
 * signature: undefined FUN_00599126(void)
 * body: 00599126-0059912f
 */

undefined4 * __thiscall FUN_00599126(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_EDI;
  uint uVar5;
  int *piVar6;
  undefined4 *puStack_4;
  
  *(char *)(unaff_EDI + 0x66) = *(char *)(unaff_EDI + 0x66) + (char)((uint)param_1 >> 8);
  *param_1 = &PTR_FUN_0061f410;
  puVar3 = (undefined4 *)param_1[0x47];
  puStack_4 = param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_0061e824;
  do {
    do {
      if ((param_1[0x40] == 0) && (param_1[0x3f] == 0)) {
        uVar5 = 0;
        if (param_1[0x3c] != 0) {
          do {
            FUN_00584220(&puStack_4,uVar5);
            if (((puStack_4 != (undefined4 *)0x0) &&
                (iVar1 = puStack_4[1], puStack_4[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
               (puStack_4 != (undefined4 *)0x0)) {
              (**(code **)*puStack_4)(1);
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 < (uint)param_1[0x3c]);
        }
        piVar2 = (int *)param_1[0x3a];
        puVar3 = (undefined4 *)param_1[0x3b];
        param_1[0x39] = &PTR_FUN_00615c5c;
        puStack_4 = puVar3;
        if (piVar2 != (int *)0x0) {
          puVar4 = puVar3;
          piVar6 = piVar2;
          if (0 < (int)puVar3) {
            do {
              if (*piVar6 != 0) {
                FUN_004019a0();
                puVar3 = puStack_4;
              }
              puVar4 = (undefined4 *)((int)puVar4 + -1);
              piVar6 = piVar6 + 1;
            } while (puVar4 != (undefined4 *)0x0);
          }
          FUN_0047bb80(piVar2,(int)puVar3 << 2);
        }
        *param_1 = &PTR_FUN_0061e45c;
        FUN_00474b20();
        if ((int *)param_1[0x28] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x28] + 8))(1);
        }
        if ((int *)param_1[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2c] + 8))(1);
        }
        FUN_0041b690();
        FUN_0058f4b0();
        if ((param_2 & 1) != 0) {
          FUN_00423dd0(param_1);
        }
        return param_1;
      }
      iVar1 = param_1[0x3f];
      FUN_005bb670(iVar1);
      piVar2 = (int *)(iVar1 + 0xf4);
    } while (piVar2 == (int *)0x0);
    do {
      if ((undefined4 *)*piVar2 == param_1) {
        if (piVar2 != (int *)0x0) {
          FUN_005bb670(param_1);
          FUN_00585820(iVar1);
        }
        break;
      }
      piVar2 = (int *)piVar2[1];
    } while (piVar2 != (int *)0x0);
  } while( true );
}


