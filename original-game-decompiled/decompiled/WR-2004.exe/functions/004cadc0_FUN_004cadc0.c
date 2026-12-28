
/* ==== FUN_004cadc0 @ 004cadc0 ==== 
 * signature: undefined FUN_004cadc0(void)
 * body: 004cadc0-004caf38
 */

void __fastcall FUN_004cadc0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = param_1[0x83];
  *param_1 = &PTR_FUN_0060d64c;
  if (iVar2 != 0) {
    if (iVar2 != 0) {
      piVar1 = (int *)(iVar2 + 4);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_00401e00();
      }
    }
    param_1[0x83] = 0;
  }
  if (param_1[0x84] != 0) {
    piVar1 = (int *)(param_1[0x84] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  if (param_1[0x83] != 0) {
    piVar1 = (int *)(param_1[0x83] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  if ((((param_1[0x82] != 0) && (iVar2 = *(int *)(param_1[0x82] + 8), iVar2 != 0)) &&
      (*(int *)(iVar2 + 4) != 0)) && (*(int *)(*(int *)(iVar2 + 4) + 4) == 2)) {
    FUN_004020d0(iVar2);
  }
  FUN_0041b5d0();
  FUN_004acac0(1);
  FUN_00475e70();
  FUN_004de6b0(1);
  puVar3 = (undefined4 *)param_1[0x53];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_004de6b0(1);
  puVar3 = (undefined4 *)param_1[0x47];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  FUN_004c8e70();
  FUN_0048bcb0(1);
  puVar3 = (undefined4 *)param_1[0x27];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = param_1[0x24];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x25) * 8;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 8) {
    FUN_004def70(0);
  }
  FUN_00479a20(param_1[0x24],(uint)*(ushort *)((int)param_1 + 0x96) << 3);
  *(undefined2 *)(param_1 + 0x25) = 0;
  *(undefined2 *)((int)param_1 + 0x96) = 0;
  param_1[0x24] = 0;
  FUN_0049d750();
  return;
}


