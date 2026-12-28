
/* ==== FUN_005832e0 @ 005832e0 ==== 
 * signature: undefined FUN_005832e0(void)
 * body: 005832e0-00583380
 */

undefined4 * __thiscall FUN_005832e0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0061eff0;
  piVar3 = DAT_00666bdc;
  while (piVar3 != (int *)0x0) {
    piVar1 = (int *)*piVar3;
    piVar3 = (int *)piVar3[1];
    if (piVar1 == (int *)0x0) break;
    (**(code **)(*piVar1 + 0xec))(param_1);
  }
  *param_1 = &PTR_FUN_0061e38c;
  FUN_00423dd0(param_1[2]);
  FUN_004e1fd0(0);
  FUN_005bb910(0);
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[3] != 0) {
    FUN_004019a0();
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_0047bb80(param_1,0x5c);
  }
  return param_1;
}


