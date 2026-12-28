
/* ==== FUN_004bbd40 @ 004bbd40 ==== 
 * signature: undefined FUN_004bbd40(void)
 * body: 004bbd40-004bbd81
 */

undefined4 * __thiscall FUN_004bbd40(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060cd84;
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[5])(1);
  }
  param_1[5] = 0;
  FUN_00475e70();
  FUN_0049d2d0();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


