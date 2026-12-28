
/* ==== FUN_00581990 @ 00581990 ==== 
 * signature: undefined FUN_00581990(void)
 * body: 00581990-005819ce
 */

undefined4 * __thiscall FUN_00581990(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0061313c;
  if ((undefined4 *)param_1[0x20] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x20])(1);
    if ((undefined4 *)param_1[0x21] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x21])(1);
    }
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


