
/* ==== FUN_005936d0 @ 005936d0 ==== 
 * signature: undefined FUN_005936d0(void)
 * body: 005936d0-005937c3
 */

undefined4 * __thiscall FUN_005936d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0061f148;
  if ((undefined4 *)param_1[8] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[8])(1);
  }
  if (DAT_006674a4 == param_1) {
    DAT_006674a4 = (undefined4 *)param_1[0xb];
  }
  if (DAT_006674a8 == param_1) {
    DAT_006674a8 = (undefined4 *)param_1[10];
  }
  if (param_1[10] != 0) {
    *(undefined4 *)(param_1[10] + 0x2c) = param_1[0xb];
  }
  if (param_1[0xb] != 0) {
    *(undefined4 *)(param_1[0xb] + 0x28) = param_1[10];
  }
  *param_1 = &PTR_FUN_0061e38c;
  FUN_00423dd0(param_1[2]);
  puVar2 = (undefined4 *)param_1[3];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[3] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[4] = 0;
  puVar2 = (undefined4 *)param_1[4];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[3];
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


