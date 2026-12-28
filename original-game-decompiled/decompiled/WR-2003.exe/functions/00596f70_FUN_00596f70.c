
/* ==== FUN_00596f70 @ 00596f70 ==== 
 * signature: undefined FUN_00596f70(void)
 * body: 00596f70-00597016
 */

undefined4 * __thiscall FUN_00596f70(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0061f3a8;
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[2] = 0;
  uVar3 = 0;
  if (param_1[0x10] != 0) {
    iVar4 = 0;
    do {
      FUN_00423dd0(*(undefined4 *)(iVar4 + 0x44 + param_1[0x11]));
      *(undefined4 *)(iVar4 + 0x44 + param_1[0x11]) = 0;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (uVar3 < (uint)param_1[0x10]);
  }
  FUN_00423dd0(param_1[0x11]);
  puVar2 = (undefined4 *)param_1[2];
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


