
/* ==== FUN_004d7cd0 @ 004d7cd0 ==== 
 * signature: undefined FUN_004d7cd0(void)
 * body: 004d7cd0-004d7d92
 */

undefined4 * __thiscall FUN_004d7cd0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  if ((((param_1[0xb] != 0) &&
       (puVar2 = *(undefined4 **)(param_1[0xb] + 8), puVar2 != (undefined4 *)0x0)) &&
      (iVar3 = puVar2[1], iVar3 != 0)) && (*(int *)(iVar3 + 4) == 2)) {
    *(undefined4 *)(iVar3 + 8) = 0;
    (**(code **)*puVar2)(1);
  }
  FUN_0041bad0();
  iVar4 = param_1[9];
  iVar3 = iVar4 + (uint)*(ushort *)(param_1 + 10) * 4;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(param_1[9],(uint)*(ushort *)((int)param_1 + 0x2a) << 2);
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[9] = 0;
  puVar2 = (undefined4 *)param_1[8];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


