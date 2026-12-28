
/* ==== FUN_004f8900 @ 004f8900 ==== 
 * signature: undefined FUN_004f8900(void)
 * body: 004f8900-004f89a7
 */

undefined4 * __thiscall FUN_004f8900(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0061a544;
  puVar3 = (undefined4 *)param_1[0x11];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[0x10];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = *(int *)((int)param_1 + 0x35);
  iVar2 = iVar4 + (uint)*(ushort *)((int)param_1 + 0x39) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0041c3c0(0);
  }
  FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x35),(uint)*(ushort *)((int)param_1 + 0x3b) << 2);
  *(undefined2 *)((int)param_1 + 0x39) = 0;
  *(undefined2 *)((int)param_1 + 0x3b) = 0;
  *(undefined4 *)((int)param_1 + 0x35) = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


