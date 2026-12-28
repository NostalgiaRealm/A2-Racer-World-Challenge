
/* ==== FUN_004f5eb0 @ 004f5eb0 ==== 
 * signature: undefined FUN_004f5eb0(void)
 * body: 004f5eb0-004f5ef0
 */

undefined4 * __thiscall FUN_004f5eb0(undefined4 *param_1,byte param_2)

{
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 5);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


