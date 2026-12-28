
/* ==== FUN_0056bc50 @ 0056bc50 ==== 
 * signature: undefined FUN_0056bc50(void)
 * body: 0056bc50-0056bd73
 */

undefined4 * __thiscall FUN_0056bc50(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_0061e45c;
  iVar2 = param_1[0x30];
  while (iVar2 != 0) {
    iVar3 = param_1[0x30];
    iVar2 = *(int *)(iVar3 + 4);
    if (iVar3 != 0) {
      FUN_0041b690();
      FUN_0047bb80(iVar3,8);
    }
    param_1[0x30] = iVar2;
  }
  puVar4 = (undefined4 *)param_1[0x2f];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  param_1[0x2f] = 0;
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 8))(1);
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 8))(1);
  }
  puVar4 = (undefined4 *)param_1[0x2f];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  *param_1 = &PTR_FUN_0061e38c;
  FUN_00423dd0(param_1[2]);
  if (param_1[3] != 0) {
    FUN_004019a0();
  }
  param_1[3] = 0;
  if (param_1[4] != 0) {
    FUN_004019a0();
  }
  param_1[4] = 0;
  puVar4 = (undefined4 *)param_1[4];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
  }
  if (param_1[3] != 0) {
    FUN_004019a0();
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


