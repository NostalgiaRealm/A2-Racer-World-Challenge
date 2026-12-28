
/* ==== FUN_004b4980 @ 004b4980 ==== 
 * signature: undefined FUN_004b4980(void)
 * body: 004b4980-004b49b1
 */

void FUN_004b4980(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -8) {
    param_3 = param_3 + -2;
    *param_3 = *(undefined4 *)(param_2 + -8);
    FUN_00475eb0(param_2 + -4);
  }
  return;
}


