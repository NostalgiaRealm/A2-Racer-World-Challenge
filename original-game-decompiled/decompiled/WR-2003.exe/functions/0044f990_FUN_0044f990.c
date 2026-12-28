
/* ==== FUN_0044f990 @ 0044f990 ==== 
 * signature: undefined FUN_0044f990(void)
 * body: 0044f990-0044f9c5
 */

void FUN_0044f990(int param_1,int param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2,4);
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + 8,4);
    param_2 = param_2 + 0xc;
  }
  return;
}


