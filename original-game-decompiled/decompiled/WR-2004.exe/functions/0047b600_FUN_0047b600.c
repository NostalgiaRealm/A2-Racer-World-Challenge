
/* ==== FUN_0047b600 @ 0047b600 ==== 
 * signature: undefined FUN_0047b600(void)
 * body: 0047b600-0047b640
 */

undefined4 * __thiscall FUN_0047b600(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060b950;
  if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[2])(1);
    param_1[2] = 0;
  }
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060b914;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


