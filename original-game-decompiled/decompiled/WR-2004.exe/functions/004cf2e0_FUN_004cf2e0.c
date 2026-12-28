
/* ==== FUN_004cf2e0 @ 004cf2e0 ==== 
 * signature: undefined FUN_004cf2e0(void)
 * body: 004cf2e0-004cf355
 */

undefined4 FUN_004cf2e0(undefined4 param_1,undefined4 param_2)

{
  switch(param_2) {
  case 0:
    FUN_00475d20(s_LEFT_FRONT_006375ac);
    return param_1;
  case 1:
    FUN_00475d20(s_RIGHT_FRONT_0063753c);
    return param_1;
  case 2:
    FUN_00475d20(s_LEFT_REAR_00637574);
    return param_1;
  case 3:
    FUN_00475d20(s_RIGHT_REAR_00637504);
    return param_1;
  default:
    FUN_00475d20(s_NO_WHEEL_006375b8);
    return param_1;
  }
}


