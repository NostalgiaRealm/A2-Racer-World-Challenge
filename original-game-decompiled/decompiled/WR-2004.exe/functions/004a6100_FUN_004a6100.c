
/* ==== FUN_004a6100 @ 004a6100 ==== 
 * signature: undefined FUN_004a6100(void)
 * body: 004a6100-004a613d
 */

undefined4 * __thiscall FUN_004a6100(undefined4 *param_1,byte param_2)

{
  *param_1 = &PTR_FUN_0060c89c;
  FUN_00479a20(param_1[2],*(undefined2 *)((int)param_1 + 0xe));
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


