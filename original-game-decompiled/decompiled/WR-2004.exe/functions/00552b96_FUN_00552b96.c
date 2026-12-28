
/* ==== FUN_00552b96 @ 00552b96 ==== 
 * signature: undefined FUN_00552b96(void)
 * body: 00552b96-00552bb1
 */

exception * __thiscall FUN_00552b96(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


