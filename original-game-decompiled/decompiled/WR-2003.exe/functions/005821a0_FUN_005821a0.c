
/* ==== FUN_005821a0 @ 005821a0 ==== 
 * signature: undefined FUN_005821a0(void)
 * body: 005821a0-00582318
 */

undefined4 * __thiscall FUN_005821a0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_0061ef3c;
  local_4 = param_1;
  FUN_00423dd0(param_1[0x56]);
  param_1[0x49] = &PTR_FUN_00615b3c;
  if (param_1[0x4a] != 0) {
    FUN_0047bb80(param_1[0x4a],param_1[0x4b] << 2);
  }
  *param_1 = &PTR_FUN_0061e824;
  while ((param_1[0x40] != 0 || (param_1[0x3f] != 0))) {
    iVar1 = param_1[0x3f];
    FUN_005bb670(iVar1);
    cVar3 = FUN_005badd0(param_1);
    if (cVar3 != '\0') {
      FUN_005bb670(param_1);
      FUN_00585820(iVar1);
    }
  }
  uVar6 = 0;
  if (param_1[0x3c] != 0) {
    do {
      FUN_00584220(&local_4,uVar6);
      if (((local_4 != (undefined4 *)0x0) &&
          (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
         (local_4 != (undefined4 *)0x0)) {
        (**(code **)*local_4)(1);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)param_1[0x3c]);
  }
  piVar2 = (int *)param_1[0x3a];
  puVar4 = (undefined4 *)param_1[0x3b];
  param_1[0x39] = &PTR_FUN_00615c5c;
  local_4 = puVar4;
  if (piVar2 != (int *)0x0) {
    puVar5 = puVar4;
    piVar7 = piVar2;
    if (0 < (int)puVar4) {
      do {
        if (*piVar7 != 0) {
          FUN_004019a0();
          puVar4 = local_4;
        }
        puVar5 = (undefined4 *)((int)puVar5 + -1);
        piVar7 = piVar7 + 1;
      } while (puVar5 != (undefined4 *)0x0);
    }
    FUN_0047bb80(piVar2,(int)puVar4 * 4);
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


