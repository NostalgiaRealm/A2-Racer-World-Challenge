
/* ==== FUN_004c0990 @ 004c0990 ==== 
 * signature: undefined FUN_004c0990(void)
 * body: 004c0990-004c09c8
 */

undefined4 * __thiscall FUN_004c0990(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060d044;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  *param_1 = &PTR_FUN_0060d050;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


