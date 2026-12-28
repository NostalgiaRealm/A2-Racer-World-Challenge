
/* ==== FUN_004b4950 @ 004b4950 ==== 
 * signature: undefined FUN_004b4950(void)
 * body: 004b4950-004b497e
 */

void FUN_004b4950(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (0 < param_2) {
    do {
      *param_3 = *param_1;
      FUN_00475eb0(param_1 + 1);
      param_3 = param_3 + 2;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


