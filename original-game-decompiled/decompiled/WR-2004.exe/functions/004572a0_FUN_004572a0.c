
/* ==== FUN_004572a0 @ 004572a0 ==== 
 * signature: undefined FUN_004572a0(void)
 * body: 004572a0-004572fd
 */

void FUN_004572a0(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    param_2 = param_2 + 0x14;
    do {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + -0x14,4);
      FUN_005718d0(param_1);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2,4);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + 4,4);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + 8,4);
      param_2 = param_2 + 0x50;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


