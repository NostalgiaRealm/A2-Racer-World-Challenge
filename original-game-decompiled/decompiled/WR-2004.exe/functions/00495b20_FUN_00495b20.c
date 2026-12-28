
/* ==== FUN_00495b20 @ 00495b20 ==== 
 * signature: undefined FUN_00495b20(void)
 * body: 00495b20-00495b9a
 */

undefined4 * __thiscall FUN_00495b20(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0060c078;
  iVar2 = param_1[4];
  iVar1 = iVar2 + (uint)*(ushort *)(param_1 + 5) * 4;
  for (; iVar2 != iVar1; iVar2 = iVar2 + 4) {
    FUN_0049a1e0();
  }
  FUN_00479a20(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) << 2);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_0060c084;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


