
/* ==== FUN_0044e1e0 @ 0044e1e0 ==== 
 * signature: undefined FUN_0044e1e0(void)
 * body: 0044e1e0-0044e215
 */

void FUN_0044e1e0(int param_1,int param_2,int param_3)

{
  for (; param_3 != 0; param_3 = param_3 + -1) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2,4);
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))(param_2 + 8,4);
    param_2 = param_2 + 0xc;
  }
  return;
}


