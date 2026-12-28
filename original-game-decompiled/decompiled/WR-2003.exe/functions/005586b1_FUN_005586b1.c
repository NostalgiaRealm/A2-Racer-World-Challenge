
/* ==== FUN_005586b1 @ 005586b1 ==== 
 * signature: undefined FUN_005586b1(void)
 * body: 005586b1-005586c1;005586c3-005586cc
 */

exception * __thiscall FUN_005586b1(exception *param_1,byte param_2)

{
  exception::~exception(param_1);
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


