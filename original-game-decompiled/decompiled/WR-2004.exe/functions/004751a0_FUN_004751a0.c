
/* ==== FUN_004751a0 @ 004751a0 ==== 
 * signature: undefined FUN_004751a0(void)
 * body: 004751a0-004751dc
 */

int FUN_004751a0(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != 0) {
      FUN_00475e60(param_1);
    }
    FUN_00475e70();
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}


