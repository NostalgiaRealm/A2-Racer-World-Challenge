
/* ==== FUN_0049bec0 @ 0049bec0 ==== 
 * signature: undefined FUN_0049bec0(void)
 * body: 0049bec0-0049befd
 */

undefined4 * __thiscall FUN_0049bec0(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060c210;
  if (*(char *)(param_1 + 1) != '\0') {
    if ((undefined4 *)param_1[2] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[2])(1);
    }
    *(undefined1 *)(param_1 + 1) = 0;
  }
  param_1[2] = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


