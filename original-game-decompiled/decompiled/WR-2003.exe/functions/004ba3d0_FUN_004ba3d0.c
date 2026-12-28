
/* ==== FUN_004ba3d0 @ 004ba3d0 ==== 
 * signature: undefined FUN_004ba3d0(void)
 * body: 004ba3d0-004ba450
 */

undefined4 * __thiscall FUN_004ba3d0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_00618d0c;
  puVar3 = (undefined4 *)param_1[0xe];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = param_1[0xc];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0xd) * 4;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 4) {
    FUN_004aeff0();
  }
  FUN_0047bb80(param_1[0xc],(uint)*(ushort *)((int)param_1 + 0x36) << 2);
  *(undefined2 *)(param_1 + 0xd) = 0;
  *(undefined2 *)((int)param_1 + 0x36) = 0;
  param_1[0xc] = 0;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


