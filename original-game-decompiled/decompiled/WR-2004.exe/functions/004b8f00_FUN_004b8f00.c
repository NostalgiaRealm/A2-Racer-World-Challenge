
/* ==== FUN_004b8f00 @ 004b8f00 ==== 
 * signature: undefined FUN_004b8f00(void)
 * body: 004b8f00-004b8f32
 */

undefined4 * __thiscall FUN_004b8f00(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060cd1c;
  if ((undefined4 *)param_1[6] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[6])(1);
    param_1[6] = 0;
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


