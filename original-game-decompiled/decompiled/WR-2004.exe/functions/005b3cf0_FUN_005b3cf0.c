
/* ==== FUN_005b3cf0 @ 005b3cf0 ==== 
 * signature: undefined FUN_005b3cf0(void)
 * body: 005b3cf0-005b3d1b
 */

undefined4 * __thiscall FUN_005b3cf0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00613f3c;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[1])(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


