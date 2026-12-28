
/* ==== FUN_004b53b0 @ 004b53b0 ==== 
 * signature: undefined FUN_004b53b0(void)
 * body: 004b53b0-004b5435
 */

undefined4 * __thiscall FUN_004b53b0(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_0060ccac;
  puVar3 = (undefined4 *)param_1[0xd];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  iVar4 = param_1[2];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 3) * 8;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 8) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 3);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


