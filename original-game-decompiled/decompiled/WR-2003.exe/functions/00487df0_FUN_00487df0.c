
/* ==== FUN_00487df0 @ 00487df0 ==== 
 * signature: undefined FUN_00487df0(void)
 * body: 00487df0-00487e95
 */

undefined4 * __thiscall FUN_00487df0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00617b90;
  FUN_004780a0();
  puVar3 = (undefined4 *)param_1[7];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = *(int *)((int)param_1 + 0x11);
  iVar2 = iVar4 + (uint)*(ushort *)((int)param_1 + 0x15) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x11),(uint)*(ushort *)((int)param_1 + 0x17) << 2);
  *(undefined2 *)((int)param_1 + 0x15) = 0;
  *(undefined2 *)((int)param_1 + 0x17) = 0;
  *(undefined4 *)((int)param_1 + 0x11) = 0;
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


