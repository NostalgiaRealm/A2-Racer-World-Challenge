
/* ==== FUN_0047e4d0 @ 0047e4d0 ==== 
 * signature: undefined FUN_0047e4d0(void)
 * body: 0047e4d0-0047e531
 */

undefined4 * __thiscall FUN_0047e4d0(undefined4 *param_1,byte param_2)

{
  FUN_00479a20(param_1[8],(uint)*(ushort *)((int)param_1 + 0x26) * 0xc);
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[8] = 0;
  FUN_00479a20(param_1[6],(uint)*(ushort *)((int)param_1 + 0x1e) << 4);
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


