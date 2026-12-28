
/* ==== FUN_0047d0a0 @ 0047d0a0 ==== 
 * signature: undefined FUN_0047d0a0(void)
 * body: 0047d0a0-0047d0d3
 */

void FUN_0047d0a0(int param_1,int param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_2 = param_2 + -0x10) {
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -4;
  }
  return;
}


