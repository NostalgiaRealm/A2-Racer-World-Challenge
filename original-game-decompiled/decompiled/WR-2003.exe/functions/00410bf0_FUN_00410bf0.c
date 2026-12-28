
/* ==== FUN_00410bf0 @ 00410bf0 ==== 
 * signature: undefined FUN_00410bf0(void)
 * body: 00410bf0-00410c3e
 */

undefined4 * __thiscall FUN_00410bf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061463c;
  FUN_0047bb80(param_1[0x15],(uint)*(ushort *)((int)param_1 + 0x5a) << 2);
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  param_1[0x15] = 0;
  FUN_0054feb0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


