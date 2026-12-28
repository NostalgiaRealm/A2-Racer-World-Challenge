
/* ==== FUN_00566640 @ 00566640 ==== 
 * signature: undefined FUN_00566640(void)
 * body: 00566640-00566745
 */

void __fastcall FUN_00566640(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0061253c;
  iVar1 = param_1[0x30];
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[0x30];
    iVar1 = piVar2[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_00401960();
      }
      FUN_00479a20(piVar2,8);
    }
    param_1[0x30] = iVar1;
  }
  puVar3 = (undefined4 *)param_1[0x2f];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x2f] = 0;
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 8))(1);
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 8))(1);
  }
  puVar3 = (undefined4 *)param_1[0x2f];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_0061246c;
  thunk_FUN_00479b20(param_1[2]);
  if (param_1[3] != 0) {
    FUN_00401960();
  }
  param_1[3] = 0;
  if (param_1[4] != 0) {
    FUN_00401960();
  }
  param_1[4] = 0;
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  return;
}


