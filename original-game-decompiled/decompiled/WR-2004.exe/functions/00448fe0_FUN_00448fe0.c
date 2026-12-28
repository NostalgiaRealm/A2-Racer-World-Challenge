
/* ==== FUN_00448fe0 @ 00448fe0 ==== 
 * signature: undefined FUN_00448fe0(void)
 * body: 00448fe0-00449027
 */

void FUN_00448fe0(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    param_2 = param_2 + 0x14;
    do {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + -0x14,4);
      FUN_005718d0(param_1);
      FUN_005718d0(param_1);
      FUN_005718d0(param_1);
      param_2 = param_2 + 0x44;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


