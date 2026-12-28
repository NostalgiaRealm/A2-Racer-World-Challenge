
/* ==== FUN_00593bb0 @ 00593bb0 ==== 
 * signature: undefined FUN_00593bb0(void)
 * body: 00593bb0-00593c58
 */

void __fastcall FUN_00593bb0(undefined4 *param_1)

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
  return;
}


