
/* ==== FUN_004cc0d0 @ 004cc0d0 ==== 
 * signature: undefined FUN_004cc0d0(void)
 * body: 004cc0d0-004cc1cd
 */

undefined4 * __thiscall FUN_004cc0d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)param_1[10];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = param_1[8];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 9) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(param_1[8],(uint)*(ushort *)((int)param_1 + 0x26) << 2);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[8] = 0;
  iVar4 = param_1[6];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 7) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0041c3c0(0);
  }
  FUN_0047bb80(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 2);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  iVar4 = param_1[4];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 5) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_0041c3c0(0);
  }
  FUN_0047bb80(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


