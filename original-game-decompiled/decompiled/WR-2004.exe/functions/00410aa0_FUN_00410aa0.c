
/* ==== FUN_00410aa0 @ 00410aa0 ==== 
 * signature: undefined FUN_00410aa0(void)
 * body: 00410aa0-00410ae8
 */

undefined4 * __thiscall FUN_00410aa0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00608648;
  FUN_00479a20(param_1[0x15],(uint)*(ushort *)((int)param_1 + 0x5a) << 2);
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  param_1[0x15] = 0;
  FUN_0054a670();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


