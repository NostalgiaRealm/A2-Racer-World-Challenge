
/* ==== FUN_004593b0 @ 004593b0 ==== 
 * signature: undefined FUN_004593b0(void)
 * body: 004593b0-0045940d
 */

void FUN_004593b0(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    param_2 = param_2 + 0x18;
    do {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + -0x18,4);
      FUN_00593650(param_1);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2,4);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + 4,4);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + 8,4);
      param_2 = param_2 + 0x44;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


