
/* ==== FUN_004961d0 @ 004961d0 ==== 
 * signature: undefined FUN_004961d0(void)
 * body: 004961d0-004962bd
 */

undefined4 * __thiscall FUN_004961d0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060c090;
  iVar2 = param_1[0xd];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xe) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[0xd],(uint)*(ushort *)((int)param_1 + 0x3a) << 2);
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  param_1[0xd] = 0;
  iVar2 = param_1[10];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 0xb) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[10],(uint)*(ushort *)((int)param_1 + 0x2e) << 2);
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  param_1[10] = 0;
  iVar2 = param_1[7];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 8) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a440(0);
  }
  FUN_00479a20(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) << 2);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


