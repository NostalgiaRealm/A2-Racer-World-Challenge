
/* ==== FUN_00464070 @ 00464070 ==== 
 * signature: undefined FUN_00464070(void)
 * body: 00464070-0046413c
 */

void __fastcall FUN_00464070(undefined4 *param_1)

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
      if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  iVar5 = *(int *)((int)param_1 + 0x1a);
  iVar2 = iVar5 + (uint)*(ushort *)((int)param_1 + 0x1e) * 4;
  for (; iVar5 != iVar2; iVar5 = iVar5 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x1a),(uint)*(ushort *)(param_1 + 8) << 2);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar5 = *(int *)((int)param_1 + 0x12);
  iVar2 = iVar5 + (uint)*(ushort *)((int)param_1 + 0x16) * 4;
  for (; iVar5 != iVar2; iVar5 = iVar5 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x12),(uint)*(ushort *)(param_1 + 6) << 2);
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined4 *)((int)param_1 + 0x12) = 0;
  FUN_004780a0();
  *param_1 = &PTR_FUN_00614338;
  return;
}


