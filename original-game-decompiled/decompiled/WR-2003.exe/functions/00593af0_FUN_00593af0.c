
/* ==== FUN_00593af0 @ 00593af0 ==== 
 * signature: undefined FUN_00593af0(void)
 * body: 00593af0-00593baf
 */

undefined4 * __thiscall FUN_00593af0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_8;
  int local_4;
  
  *param_1 = &PTR_FUN_0061f1b8;
  iVar2 = DAT_00666bdc;
  do {
    local_8 = iVar2;
    if (iVar2 == 0) {
      local_4 = 0;
      break;
    }
    puVar3 = (undefined4 *)FUN_005bad90(&local_8);
    local_4 = iVar2;
    iVar2 = local_8;
  } while (param_1 != puVar3);
  if (local_4 != 0) {
    FUN_005bdc70(&local_4);
  }
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


