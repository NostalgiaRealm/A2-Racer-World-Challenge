
/* ==== FUN_004e3860 @ 004e3860 ==== 
 * signature: undefined FUN_004e3860(void)
 * body: 004e3860-004e39dd
 */

void __fastcall FUN_004e3860(undefined4 *param_1)

{
  int *piVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  
  *param_1 = &PTR_FUN_00619c70;
  uVar2 = *(ushort *)(param_1 + 0x20);
  iVar5 = 0;
  if (uVar2 != 0) {
    do {
      iVar4 = *(int *)(param_1[0x1f] + iVar5 * 4);
      if (iVar4 != 0) {
        FUN_00423dd0(iVar4);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)uVar2);
  }
  FUN_0047bb80(param_1[0x21],(uint)*(ushort *)((int)param_1 + 0x8a) << 2);
  piVar1 = param_1 + 0x25;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  param_1[0x21] = 0;
  iVar4 = *piVar1;
  iVar5 = iVar4 + (uint)*(ushort *)(param_1 + 0x26) * 4;
  for (; iVar4 != iVar5; iVar4 = iVar4 + 4) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(*piVar1,(uint)*(ushort *)((int)param_1 + 0x9a) << 2);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)((int)param_1 + 0x9a) = 0;
  *piVar1 = 0;
  FUN_004c2f80(1);
  FUN_004fbdc0(1);
  FUN_004fbdc0(1);
  FUN_004fbdc0(1);
  param_1[0x1b] = &PTR_FUN_00619ca4;
  FUN_004fc0a0();
  FUN_00423dd0(param_1[0x1e]);
  puVar6 = (undefined4 *)param_1[0x1a];
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  puVar6 = param_1 + 0x1a;
  iVar5 = 4;
  do {
    puVar3 = (undefined4 *)puVar6[-1];
    puVar6 = puVar6 + -1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar6 = (undefined4 *)param_1[0x15];
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  puVar6 = (undefined4 *)param_1[0x14];
  if (puVar6 != (undefined4 *)0x0) {
    piVar1 = puVar6 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar6 != (undefined4 *)0x0)) {
      (**(code **)*puVar6)(1);
    }
  }
  if (param_1[0x13] != 0) {
    piVar1 = (int *)(param_1[0x13] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  FUN_004a6cd0();
  return;
}


