
/* ==== FUN_0044a790 @ 0044a790 ==== 
 * signature: undefined FUN_0044a790(void)
 * body: 0044a790-0044a7d7
 */

void FUN_0044a790(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    param_2 = param_2 + 0x14;
    do {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + -0x14,4);
      FUN_005921b0(param_1);
      FUN_005921b0(param_1);
      FUN_005921b0(param_1);
      param_2 = param_2 + 0x44;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


