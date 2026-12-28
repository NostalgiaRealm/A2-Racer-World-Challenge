
/* ==== FUN_00474750 @ 00474750 ==== 
 * signature: undefined FUN_00474750(void)
 * body: 00474750-00474814
 */

undefined4 * __thiscall FUN_00474750(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 3;
  do {
    FUN_00475e70();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar2 = *(int *)((int)param_1 + 0x1a);
  iVar1 = iVar2 + (uint)*(ushort *)((int)param_1 + 0x1e) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x1a),(uint)*(ushort *)(param_1 + 8) << 2);
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  iVar2 = *(int *)((int)param_1 + 0x12);
  iVar1 = iVar2 + (uint)*(ushort *)((int)param_1 + 0x16) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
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


