
/* ==== FUN_0042f724 @ 0042f724 ==== 
 * signature: undefined __register FUN_0042f724(int param_1, uint * param_2)
 * body: 0042f724-0042f74e
 */

void FUN_0042f724(int param_1,uint *param_2)

{
  undefined1 in_ZF;
  
  FUN_00403d78(param_2,*(uint **)(param_1 + 0x48));
  if (!(bool)in_ZF) {
    FUN_00403a3c((int *)(param_1 + 0x48),param_2);
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x4c) + 0x30))();
    }
  }
  return;
}


