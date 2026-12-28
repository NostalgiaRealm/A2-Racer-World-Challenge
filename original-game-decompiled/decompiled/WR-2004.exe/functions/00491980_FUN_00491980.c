
/* ==== FUN_00491980 @ 00491980 ==== 
 * signature: undefined FUN_00491980(void)
 * body: 00491980-00491a27
 */

undefined4 * __thiscall FUN_00491980(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060be24;
  param_1[0xbc] = &PTR_FUN_0060bd3c;
  FUN_00475e70();
  FUN_0042aaf0();
  param_1[0x8d] = &PTR_FUN_0060bd3c;
  FUN_00475e70();
  FUN_0042aaf0();
  param_1[0x5e] = &PTR_FUN_0060bd3c;
  FUN_00475e70();
  FUN_0042aaf0();
  param_1[0x2f] = &PTR_FUN_0060bd3c;
  FUN_00475e70();
  FUN_0042aaf0();
  *param_1 = &PTR_FUN_0060bd3c;
  FUN_00475e70();
  FUN_0042aaf0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


