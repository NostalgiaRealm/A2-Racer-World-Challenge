
/* ==== FUN_0054eed0 @ 0054eed0 ==== 
 * signature: undefined FUN_0054eed0(void)
 * body: 0054eed0-0054ef1a
 */

undefined4 * __thiscall FUN_0054eed0(undefined4 *param_1,byte param_2)

{
  FUN_00479a20(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[3] = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


