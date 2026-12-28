
/* ==== FUN_004d1570 @ 004d1570 ==== 
 * signature: undefined FUN_004d1570(void)
 * body: 004d1570-004d1595
 */

undefined4 * __thiscall FUN_004d1570(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060d88c;
  param_1[0xe] = &PTR_FUN_0060d89c;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


