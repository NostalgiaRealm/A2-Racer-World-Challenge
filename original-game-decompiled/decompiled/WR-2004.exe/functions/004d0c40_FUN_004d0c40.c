
/* ==== FUN_004d0c40 @ 004d0c40 ==== 
 * signature: undefined FUN_004d0c40(void)
 * body: 004d0c40-004d0d53
 */

undefined4 * __thiscall FUN_004d0c40(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060d7d4;
  iVar4 = param_1[0x8d];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x8e) * 8;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 8) {
    FUN_004decb0(0);
  }
  FUN_00479a20(param_1[0x8d],(uint)*(ushort *)((int)param_1 + 0x23a) << 3);
  *(undefined2 *)(param_1 + 0x8e) = 0;
  *(undefined2 *)((int)param_1 + 0x23a) = 0;
  param_1[0x8d] = 0;
  iVar4 = param_1[0x8b];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x8c) * 8;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 8) {
    FUN_004decb0(0);
  }
  FUN_00479a20(param_1[0x8b],(uint)*(ushort *)((int)param_1 + 0x232) << 3);
  *(undefined2 *)(param_1 + 0x8c) = 0;
  *(undefined2 *)((int)param_1 + 0x232) = 0;
  param_1[0x8b] = 0;
  if ((param_1[0x89] != 0) && (*(int *)(param_1[0x89] + 8) != 0)) {
    FUN_0041b330(0);
    FUN_004dc700(0);
  }
  FUN_00474550();
  puVar3 = (undefined4 *)param_1[0x23];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_0049d750();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


