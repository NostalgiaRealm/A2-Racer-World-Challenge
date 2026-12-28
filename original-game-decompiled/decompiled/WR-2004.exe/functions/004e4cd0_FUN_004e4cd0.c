
/* ==== FUN_004e4cd0 @ 004e4cd0 ==== 
 * signature: undefined FUN_004e4cd0(void)
 * body: 004e4cd0-004e4e88
 */

void __fastcall FUN_004e4cd0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060dd20;
  iVar4 = param_1[0x1e];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x1f) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004acd70(0);
  }
  FUN_00479a20(param_1[0x1e],(uint)*(ushort *)((int)param_1 + 0x7e) << 2);
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)((int)param_1 + 0x7e) = 0;
  param_1[0x1e] = 0;
  iVar4 = param_1[0x20];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x21) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004acd70(0);
  }
  FUN_00479a20(param_1[0x20],(uint)*(ushort *)((int)param_1 + 0x86) << 2);
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x86) = 0;
  param_1[0x20] = 0;
  if (param_1[0x24] != 0) {
    thunk_FUN_00479b20(param_1[0x24]);
  }
  puVar3 = (undefined4 *)param_1[0x27];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x26];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_004f75e0(param_1[0x22],param_1[0x22] + (uint)*(ushort *)(param_1 + 0x23) * 4);
  FUN_00479a20(param_1[0x22],(uint)*(ushort *)((int)param_1 + 0x8e) << 2);
  *(undefined2 *)(param_1 + 0x23) = 0;
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  param_1[0x22] = 0;
  FUN_004f75e0(param_1[0x20],param_1[0x20] + (uint)*(ushort *)(param_1 + 0x21) * 4);
  FUN_00479a20(param_1[0x20],(uint)*(ushort *)((int)param_1 + 0x86) << 2);
  *(undefined2 *)(param_1 + 0x21) = 0;
  *(undefined2 *)((int)param_1 + 0x86) = 0;
  param_1[0x20] = 0;
  iVar4 = param_1[0x1e];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x1f) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004acd70(0);
  }
  FUN_00479a20(param_1[0x1e],(uint)*(ushort *)((int)param_1 + 0x7e) << 2);
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)((int)param_1 + 0x7e) = 0;
  param_1[0x1e] = 0;
  FUN_0049a810();
  return;
}


