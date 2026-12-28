
/* ==== FUN_00588260 @ 00588260 ==== 
 * signature: undefined FUN_00588260(void)
 * body: 00588260-0058828b
 */

undefined4 * __thiscall FUN_00588260(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_00613154;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
  }
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


