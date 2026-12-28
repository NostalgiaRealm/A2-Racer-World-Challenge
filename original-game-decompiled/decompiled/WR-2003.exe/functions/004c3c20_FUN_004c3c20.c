
/* ==== FUN_004c3c20 @ 004c3c20 ==== 
 * signature: undefined FUN_004c3c20(void)
 * body: 004c3c20-004c3c4d
 */

void FUN_004c3c20(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0xc) {
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -3;
  }
  return;
}


