
/* ==== FUN_0043e759 @ 0043e759 ==== 
 * signature: undefined __register FUN_0043e759(int * param_1, int param_2)
 * body: 0043e759-0043e790
 */

void FUN_0043e759(int *param_1,int param_2)

{
  if (param_1[0x8c] == 0) {
    (**(code **)(*param_1 + -0x10))(param_1,param_2);
  }
  else {
    FUN_00436788(param_1[0x8c],param_2);
    if (*(int *)(param_2 + 0xc) == 0) {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
      return;
    }
  }
  return;
}


