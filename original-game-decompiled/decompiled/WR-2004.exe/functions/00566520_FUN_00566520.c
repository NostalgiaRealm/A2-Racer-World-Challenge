
/* ==== FUN_00566520 @ 00566520 ==== 
 * signature: undefined FUN_00566520(void)
 * body: 00566520-00566637
 */

undefined4 * __thiscall FUN_00566520(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_0061253c;
  iVar2 = param_1[0x30];
  while (iVar2 != 0) {
    iVar3 = param_1[0x30];
    iVar2 = *(int *)(iVar3 + 4);
    if (iVar3 != 0) {
      FUN_0041b310();
      FUN_00479a20(iVar3,8);
    }
    param_1[0x30] = iVar2;
  }
  puVar4 = (undefined4 *)param_1[0x2f];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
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
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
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
  puVar4 = (undefined4 *)param_1[4];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  if (param_1[3] != 0) {
    FUN_00401960();
  }
  *param_1 = &PTR_FUN_0060cca4;
  DAT_00658ce0 = DAT_00658ce0 + -1;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


