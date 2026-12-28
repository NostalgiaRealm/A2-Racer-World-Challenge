
/* ==== FUN_00555b44 @ 00555b44 ==== 
 * signature: undefined FUN_00555b44(void)
 * body: 00555b44-00555b5f
 */

exception * __thiscall FUN_00555b44(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


