
/* ==== FUN_005ffb10 @ 005ffb10 ==== 
 * signature: undefined FUN_005ffb10(void)
 * body: 005ffb10-005ffc10
 */

undefined4 * __thiscall FUN_005ffb10(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0061473c;
  if ((param_1[0x3c] != 0) && (param_1[0x16] != 0)) {
    iVar3 = FUN_00480530();
    (**(code **)(**(int **)(iVar3 + 0xc) + 0x84))(param_1[0x16]);
  }
  if (param_1[0x2a] != 0) {
    (**(code **)(**(int **)(param_1[0xc] + 4) + 0x44))(param_1[0x2a]);
    param_1[0x2a] = 0;
    param_1[0x3d] = 0;
  }
  puVar2 = (undefined4 *)param_1[0x2b];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[0x28];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_006146f4;
  puVar2 = (undefined4 *)param_1[0x13];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[0x13] = 0;
  puVar2 = (undefined4 *)param_1[0x16];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[0x15] != 0) {
    FUN_00401960();
  }
  puVar2 = (undefined4 *)param_1[0x14];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (param_1[0x13] != 0) {
    FUN_00401960();
  }
  *param_1 = &PTR_FUN_006146e0;
  FUN_00474550();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


