
/* ==== FUN_0050a780 @ 0050a780 ==== 
 * signature: undefined FUN_0050a780(void)
 * body: 0050a780-0050a7ca
 */

undefined4 * __thiscall FUN_0050a780(undefined4 *param_1,byte param_2)

{
  FUN_00479a20(*(undefined4 *)((int)param_1 + 0x15),(uint)*(ushort *)((int)param_1 + 0x1b) << 2);
  *(undefined2 *)((int)param_1 + 0x19) = 0;
  *(undefined2 *)((int)param_1 + 0x1b) = 0;
  *(undefined4 *)((int)param_1 + 0x15) = 0;
  FUN_00475e70();
  *param_1 = &PTR_FUN_00608338;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


