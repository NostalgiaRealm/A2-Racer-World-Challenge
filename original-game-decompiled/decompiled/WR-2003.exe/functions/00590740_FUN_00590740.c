
/* ==== FUN_00590740 @ 00590740 ==== 
 * signature: undefined FUN_00590740(void)
 * body: 00590740-005907cc
 */

undefined4 * __thiscall FUN_00590740(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0061f078;
  puVar2 = (undefined4 *)param_1[10];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[10] = 0;
  FUN_00423dd0(param_1[0xc]);
  FUN_00423dd0(param_1[0xd]);
  FUN_00423dd0(param_1[0xe]);
  FUN_00423dd0(param_1[0xb]);
  puVar2 = (undefined4 *)param_1[10];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


