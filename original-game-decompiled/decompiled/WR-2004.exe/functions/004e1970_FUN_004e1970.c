
/* ==== FUN_004e1970 @ 004e1970 ==== 
 * signature: undefined FUN_004e1970(void)
 * body: 004e1970-004e1aec
 */

void __fastcall FUN_004e1970(undefined4 *param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *local_4;
  
  iVar5 = 0;
  *param_1 = &PTR_FUN_0060dcc4;
  if (param_1[0x9b] != 0) {
    *(undefined4 *)(param_1[0x9b] + 0x118) = 0;
  }
  uVar2 = *(ushort *)(param_1 + 0x9d);
  iVar3 = param_1[0x14];
  local_4 = param_1;
  if (uVar2 != 0) {
    do {
      local_4 = *(undefined4 **)(param_1[0x9c] + iVar5 * 4);
      if (local_4 != (undefined4 *)0x0) {
        FUN_00495670(&local_4);
        *(int *)(iVar3 + 0x9c) = *(int *)(iVar3 + 0x9c) + -1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)uVar2);
  }
  FUN_004ac990(1);
  FUN_004e1af0();
  if (param_1[0xec] != 0) {
    piVar1 = (int *)(param_1[0xec] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  if (param_1[0x9f] != 0) {
    piVar1 = (int *)(param_1[0x9f] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  if ((((param_1[0x9e] != 0) && (iVar5 = *(int *)(param_1[0x9e] + 8), iVar5 != 0)) &&
      (*(int *)(iVar5 + 4) != 0)) && (*(int *)(*(int *)(iVar5 + 4) + 4) == 2)) {
    FUN_004020d0(iVar5);
  }
  FUN_0041b5d0();
  FUN_004ac990(1);
  if (param_1[0x9b] != 0) {
    FUN_00401960();
  }
  FUN_004ac990(1);
  FUN_004f79d0(1);
  FUN_00479a20(param_1[0x75],(uint)*(ushort *)((int)param_1 + 0x1da) << 4);
  *(undefined2 *)(param_1 + 0x76) = 0;
  *(undefined2 *)((int)param_1 + 0x1da) = 0;
  param_1[0x75] = 0;
  FUN_00475e70();
  FUN_00475e70();
  puVar4 = (undefined4 *)param_1[0x65];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  puVar4 = (undefined4 *)param_1[100];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  FUN_0049d750();
  return;
}


