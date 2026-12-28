
/* ==== FUN_00474820 @ 00474820 ==== 
 * signature: undefined FUN_00474820(void)
 * body: 00474820-004748f5
 */

undefined4 * __thiscall FUN_00474820(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int local_4;
  
  puVar4 = param_1 + 0xc;
  local_4 = 3;
  do {
    puVar3 = (undefined4 *)puVar4[-1];
    puVar4 = puVar4 + -1;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar3[1] = 0xffffffff;
        (**(code **)*puVar3)(1);
      }
    }
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  iVar5 = *(int *)((int)param_1 + 0x1a);
  iVar2 = iVar5 + (uint)*(ushort *)((int)param_1 + 0x1e) * 4;
  for (; iVar5 != iVar2; iVar5 = iVar5 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x1a),(uint)*(ushort *)(param_1 + 8) << 2);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar5 = *(int *)((int)param_1 + 0x12);
  iVar2 = iVar5 + (uint)*(ushort *)((int)param_1 + 0x16) * 4;
  for (; iVar5 != iVar2; iVar5 = iVar5 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x12),(uint)*(ushort *)(param_1 + 6) << 2);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


