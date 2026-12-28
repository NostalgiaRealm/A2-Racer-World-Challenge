
/* ==== FUN_004eb150 @ 004eb150 ==== 
 * signature: undefined FUN_004eb150(void)
 * body: 004eb150-004eb1ae
 */

undefined4 * __thiscall FUN_004eb150(undefined4 *param_1,byte param_2)

{
  FUN_00479a20(param_1[7],(uint)*(ushort *)((int)param_1 + 0x22) << 4);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  param_1[7] = 0;
  FUN_00479a20(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 4);
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


