
/* ==== FUN_00449910 @ 00449910 ==== 
 * signature: undefined FUN_00449910(void)
 * body: 00449910-00449964
 */

void FUN_00449910(int param_1,int param_2,int param_3)

{
  if (param_3 != 0) {
    param_2 = param_2 + 0xc;
    do {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + -0xc,4);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + -4,4);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2,4);
      (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + 4,4);
      param_2 = param_2 + 0x14;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}


