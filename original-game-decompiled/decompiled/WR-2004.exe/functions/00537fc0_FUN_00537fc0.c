
/* ==== FUN_00537fc0 @ 00537fc0 ==== 
 * signature: undefined FUN_00537fc0(void)
 * body: 00537fc0-00537fed
 */

COleDispatchException * __thiscall FUN_00537fc0(COleDispatchException *param_1,uint param_2)

{
  COleDispatchException::~COleDispatchException(param_1);
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


