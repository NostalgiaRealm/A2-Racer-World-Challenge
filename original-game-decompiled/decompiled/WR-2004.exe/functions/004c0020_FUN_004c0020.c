
/* ==== FUN_004c0020 @ 004c0020 ==== 
 * signature: undefined FUN_004c0020(void)
 * body: 004c0020-004c004d
 */

void FUN_004c0020(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0xc) {
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -3;
  }
  return;
}


