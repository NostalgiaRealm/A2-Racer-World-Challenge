
/* ==== FUN_005a1f80 @ 005a1f80 ==== 
 * signature: undefined FUN_005a1f80(void)
 * body: 005a1f80-005a2041
 */

undefined4 * __thiscall FUN_005a1f80(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  *param_1 = &PTR_FUN_0061f748;
  uVar3 = 0;
  if (param_1[0xb] != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1[9] + uVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[0xb]);
  }
  param_1[8] = &PTR_FUN_0061f780;
  if (param_1[9] != 0) {
    FUN_0047bb80(param_1[9],param_1[10] << 2);
  }
  *param_1 = &PTR_FUN_0061e38c;
  FUN_00423dd0(param_1[2]);
  FUN_004e1fd0(0);
  FUN_005bb910(0);
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[3] != 0) {
    FUN_004019a0();
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_0047bb80(param_1,0x3c);
  }
  return param_1;
}


